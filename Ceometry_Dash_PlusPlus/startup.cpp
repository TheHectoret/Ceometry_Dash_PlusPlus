#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1366
#define IMM2D_HEIGHT 730

#include "CD++.h"
#include "immediate2d.h"
#include "miniaudio.h"
#include "resource.h"
using namespace std;

bool LoadFontFile(const wchar_t* file, const char* alias, int sizePt)
{
    // Percorso relativo: prima la cartella corrente, poi quella dell'exe
    wstring path = file;
    if (GetFileAttributesW(path.c_str()) == INVALID_FILE_ATTRIBUTES)
    {
        wchar_t exe[MAX_PATH];
        GetModuleFileNameW(nullptr, exe, MAX_PATH);
        wstring dir = exe;
        path = dir.substr(0, dir.find_last_of(L"\\/") + 1) + file;
    }

    // Mai distrutta: deve vivere quanto il font che la usa
    auto* collection = new Gdiplus::PrivateFontCollection;
    if (collection->AddFontFile(path.c_str()) != Gdiplus::Ok) return false;

    Gdiplus::FontFamily family;
    int found = 0;
    collection->GetFamilies(1, &family, &found);
    if (found < 1) return false;

    // Se il file contiene solo grassetto o corsivo, usa quello stile
    int style = Gdiplus::FontStyleRegular;
    while (style < 3 && !family.IsStyleAvailable(style)) ++style;

    auto font = make_unique<Gdiplus::Font>(&family, static_cast<Gdiplus::REAL>(sizePt), style);
    if (font->GetLastStatus() != Gdiplus::Ok) return false;

    lock_guard<mutex> lock(imm2d_bitmapLock);
    imm2d_fonts[{ alias, sizePt }] = move(font);
    return true;
}

void notGoodImage() {
	Clear(Red);
	DrawString((IMM2D_WIDTH - IMM2D_WIDTH / 2), (IMM2D_HEIGHT - IMM2D_HEIGHT / 2), "AN IMAGE IS INVALID", "Arial", 95, Black, true);

	return;
}

void arrowStudios() {
	Image logo = LoadImage("./Images/Arrow_StudiosGIF.gif");
	Image cppTeam = LoadImage("./Images/Approved C++.png");
	if (logo == InvalidImage) {
		notGoodImage();
		return;
	}
	if (cppTeam == InvalidImage) {
		notGoodImage();
		return;
	}
	for (short i = 0; i < 96; i++) {
		Clear(White);
		DrawImage((IMM2D_WIDTH / 2 ) - (ImageWidth(logo) / 2), (IMM2D_HEIGHT / 2) - (ImageHeight(logo) / 2), logo);
		Wait(42);
	}
	Clear(White);
	DrawImage((IMM2D_WIDTH / 2) - (ImageWidth(cppTeam) / 2), (IMM2D_HEIGHT / 2) - (ImageHeight(cppTeam) / 2), cppTeam);
	Wait(3500);
}

void loadingScreen() {
	Clear(Blue);
    LoadFontFile("./FONTS/OXYGENE1.TTF", "OxygeneTitolo", 75);
    LoadFontFile(".FONTS/PUSAB.otf", "Pusab", 75);
	DrawString(IMM2D_WIDTH / 2, (IMM2D_HEIGHT / 2) - 75, "CEOMETRY DASH ++", "Oxygene 1", 75, Green, true);
}
