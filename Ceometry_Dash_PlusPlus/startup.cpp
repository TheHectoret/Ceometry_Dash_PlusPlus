#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1366
#define IMM2D_HEIGHT 730

#include "CD++.h"
#include "MyImmediate.h"
#include "miniaudio.h"
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

void notGoodImage() {
	Clear(Red);
	DrawString((IMM2D_WIDTH - IMM2D_WIDTH / 2), (IMM2D_HEIGHT - IMM2D_HEIGHT / 2), "AN IMAGE IS INVALID", "Arial", 95, Black, true);

	return;
}

void arrowStudios() {
	Image logo = LoadImage("./Images/Arrow_StudiosGIF.gif");
	Image cppTeam = LoadImage("./Images/Approved C++.png");

	//Image logo = 0;
	//Image cppTeam = 0;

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
	LoadFontFile(L"./FONTS/OXYGENE1.TTF", "OxygeneTitolo", 75);
	LoadFontFile(L"./FONTS/PUSAB.otf", "Pusab", 75);
	DrawString(IMM2D_WIDTH / 2, (IMM2D_HEIGHT / 2) - 75, "CEOMETRY DASH ++", "OxygeneTitolo", 75, Green, true);
}
