#pragma once

#include "immediate2d.h"
using namespace std;
bool LoadFontFile(const wchar_t* file, const char* alias, int sizePt);


#ifdef IMM2D_IMPLEMENTATION

bool LoadFontFile(const wchar_t* file, const char* alias, int sizePt) {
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


}  // DA IMPLEMENTARE in immediate2D.h


#endif // DEBUG