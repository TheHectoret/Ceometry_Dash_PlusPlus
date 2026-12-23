#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1360
#define IMM2D_HEIGHT 730

#define TIPNUMBER 16

#include "CD++.h"
#include "MyImmediate.h"
#include "miniaudio.h"
#include <string>
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

//float partialPerc(float percentage, float total) {
//	return (total * percentage) / 100;
//}

//void notGoodImage() {
//	Clear(Red);
//	DrawString((IMM2D_WIDTH - IMM2D_WIDTH / 2), (IMM2D_HEIGHT - IMM2D_HEIGHT / 2), "AN IMAGE IS INVALID", "Arial", 95, Black, true);
//
//	return;
//}

//void generalError() {
//	Clear(Red);
//	DrawString((IMM2D_WIDTH - IMM2D_WIDTH / 2), (IMM2D_HEIGHT - IMM2D_HEIGHT / 2), "A GENERAL ERROR HAS OCCURRED", "Arial", 50, Black, true);
//
//	return;
//}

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
	for (short i = 0; i < 71; i++) {
		Clear(White);
		DrawImage((IMM2D_WIDTH / 2 ) - (ImageWidth(logo) / 2), YMIDDLE - (ImageHeight(logo) / 2), logo);
		Wait(42);
	}
	Clear(White);
	DrawImage(XMIDDLE - (ImageWidth(cppTeam) / 2), YMIDDLE - (ImageHeight(cppTeam) / 2), cppTeam);
	Wait(3500);
}

void loadingScreen() {
	Image background = LoadImage("./Images/blueBackground.png");
	//Clear(Blue);
	DrawImage(0, 0, background);

	// Progress' bar outline
	DrawLine(XMIDDLE - 150, YMIDDLE + 100, XMIDDLE + 150, YMIDDLE + 100, 3, MakeColor(0xEF, 0xE3, 0x79));
	DrawLine(XMIDDLE - 150, YMIDDLE + 120, XMIDDLE + 150, YMIDDLE + 120, 3, MakeColor(0xEF, 0xE3, 0x79));
	DrawArc(XMIDDLE - 150, YMIDDLE + 110, 10, 3, MakeColor(0xEF, 0xE3, 0x79), Tau / 4, 3 * Tau / 4);
	DrawArc(XMIDDLE + 150, YMIDDLE + 110, 10, 3, MakeColor(0xEF, 0xE3, 0x79), -Tau / 4, Tau / 4);
	

	LoadFontFile(L"./FONTS/OXYGENE1.TTF", "OxygeneTitolo", 75);
	LoadFontFile(L"./FONTS/PUSAB.otf", "Pusab", 25);
	Image title = LoadImage("./Images/titleNice.png");
	Image badge = LoadImage("./Images/ArrowStudios_badge.png");

	string suggerimenti[TIPNUMBER] = { "Rust is better", "What a nice game this is", "Mistral Vibe > Claude", "Immediate3D > Immediate2D", "MeteorZQ needs to chill out with GD", "Also check out Dice Parabox!", "Linux is superior than Windows in every possible way", "Filling the game with bugs. Please wait ...", "Why sleep when you can develop this very game?", "Visual Studio Code > Visual Studio", "Did you know that GitLab exists?", "Android is ALWAYS better than iOS", "Ram Saltman be like: \"ShArE yOuR RAM!\"", "\"L'esercizio genera successo\" - Nicola Conti", "Also check out Orbita Zero!", "We love Hyprland"};
	DrawString(IMM2D_WIDTH / 2, YMIDDLE - 75, "CEOMETRY DASH ++", "OxygeneTitolo", 75, Green, true);
	DrawImage(XMIDDLE - (ImageWidth(badge) / 2), (YMIDDLE - ImageHeight(badge)) + -(partialPerc(17, IMM2D_HEIGHT)), badge);
	//DrawImage(130, YMIDDLE - (ImageHeight(title) / 2), title); // Per qualche ragione a me arcana XMIDDLE - (ImageWidth(title) / 2) non centra il titolo
	DrawString(IMM2D_WIDTH / 2, IMM2D_HEIGHT - partialPerc(20, IMM2D_HEIGHT), suggerimenti[rand() % TIPNUMBER].c_str(), "Pusab", 25, MakeColor(249, 200, 48), true);

	// Loading bar 1     EVENTUALMENTE SOSTITUIRE CON CALCOLO VERO E PROPRIO PER OGNI RISOLUZIONE
	DrawCircle(XMIDDLE - 150, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(1000 + (rand() % 2001));

	// Loading bar 2
	DrawRectangle(XMIDDLE - 150, YMIDDLE + 103, 124, 14, Cyan, Cyan);
	DrawCircle(XMIDDLE - 26, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(1500 + (rand() % 2001));

	// Loading bar 3 fino a qui
	DrawRectangle(XMIDDLE - 26, YMIDDLE + 103, 55, 14, Cyan, Cyan);
	DrawCircle(XMIDDLE + 29, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(500 + (rand() % 3501));

	// Loading bar 4
	DrawRectangle(XMIDDLE + 29, YMIDDLE + 103, 33, 14, Cyan, Cyan);
	DrawCircle(XMIDDLE + 62, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(500 + (rand() % 3501));

	// Loading bar 5
	DrawRectangle(XMIDDLE + 62, YMIDDLE + 103, 88, 14, Cyan, Cyan);
	DrawCircle(XMIDDLE + 150, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(500 + (rand() % 3501));

	return;
}