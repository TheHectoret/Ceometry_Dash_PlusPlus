#define TIPNUMBER 17

#include "CD++.h"
#include "miniaudio.h"
#include <string>
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

void arrowStudios() {
	//ma_engine engine;
	//ma_engine_init(NULL, &engine);

	Image logo = LoadImage("./resources/images/gifs/Arrow_StudiosGIF.gif");
	Image cppTeam = LoadImage("./resources/images/static/menu/Approved C++.png");

	//Image logo = 0;
	//Image cppTeam = 0;

	if (logo == InvalidImage || cppTeam == InvalidImage) {
		notGoodImage();
		return;
	}

	//ma_engine_play_sound(&engine, "./resources/audio/menu/Arrow_StudiosMP3.mp3", );

	for (short i = 0; i < 71; i++) {
		Clear(White);
		DrawImage((winWidth / 2 ) - (ImageWidth(logo) / 2), YMIDDLE - (ImageHeight(logo) / 2), logo);
		Wait(42);
	}

	Clear(White);
	DrawImage(XMIDDLE - (ImageWidth(cppTeam) / 2), YMIDDLE - (ImageHeight(cppTeam) / 2), cppTeam);
	Wait(3500);

	return;
}

void loadingScreen() {
	Image background = LoadImage("./resources/images/static/menu/blueBackground.png");
	DrawImage(0, 0, background);

	// Progress' bar outline
	DrawLine(XMIDDLE - 150, YMIDDLE + 100, XMIDDLE + 150, YMIDDLE + 100, 3, MakeColor(0xEF, 0xE3, 0x79));
	DrawLine(XMIDDLE - 150, YMIDDLE + 120, XMIDDLE + 150, YMIDDLE + 120, 3, MakeColor(0xEF, 0xE3, 0x79));
	DrawArc(XMIDDLE - 150, YMIDDLE + 110, 10, 3, MakeColor(0xEF, 0xE3, 0x79), Tau / 4, 3 * Tau / 4);
	DrawArc(XMIDDLE + 150, YMIDDLE + 110, 10, 3, MakeColor(0xEF, 0xE3, 0x79), -Tau / 4, Tau / 4);
	
	LoadFontFile(L"./resources/fonts/OXYGENE1.TTF", "OxygeneTitolo", 75);
	LoadFontFile(L"./resources/fonts/PUSAB.otf", "Pusab", 25);
	Image title = LoadImage("./resources/images/static/menu/titleNice.png");
	Image badge = LoadImage("./resources/images/static/menu/ArrowStudios_badge.png");

	string suggerimenti[TIPNUMBER] = { "Rust is better", "What a nice game this is", "Mistral Vibe > Claude", "Immediate3D > Immediate2D", "MeteorZQ needs to chill out with GD", "Also check out Dice Parabox!", "Linux is superior than Windows in every possible way", "Filling the game with bugs. Please wait ...", "Why sleep when you can develop this very game?", "Visual Studio Code > Visual Studio", "Did you know that GitLab exists?", "Android is ALWAYS better than iOS", "Ram Saltman be like: \"ShArE yOuR RAM!\"", "\"L'esercizio genera successo\" - Nicola Conti", "Also check out Orbita Zero!", "We love Hyprland", "30 FPS?! Why are you doing this to yourself...?"};
	DrawString(winWidth / 2, YMIDDLE - 75, "CEOMETRY DASH ++", "OxygeneTitolo", 75, Green, true);
	DrawImage(XMIDDLE - (ImageWidth(badge) / 2), (YMIDDLE - ImageHeight(badge)) + -(partialPerc(17, winHeight)), badge);
	//DrawImage(130, YMIDDLE - (ImageHeight(title) / 2), title); // Per qualche ragione a me arcana XMIDDLE - (ImageWidth(title) / 2) non centra il titolo
	if (fpsWait == 33) DrawString(winWidth / 2, winHeight - partialPerc(20, winHeight), suggerimenti[RandomInt(0, TIPNUMBER)].c_str(), "Pusab", 25, MakeColor(249, 200, 48), true);
	else DrawString(winWidth / 2, winHeight - partialPerc(20, winHeight), suggerimenti[RandomInt(0, TIPNUMBER - 1)].c_str(), "Pusab", 25, MakeColor(249, 200, 48), true);

	// Loading bar 1     SOSTITUIRE CON CALCOLO VERO E PROPRIO PER OGNI RISOLUZIONE
	DrawCircle(XMIDDLE - 150, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(RandomInt(1000, 2001));

	// Loading bar 2
	DrawRectangle(XMIDDLE - 150, YMIDDLE + 103, 124, 14, Cyan, Cyan);
	DrawCircle(XMIDDLE - 26, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(RandomInt(1500, 2001));

	// Loading bar 3 fino a qui
	DrawRectangle(XMIDDLE - 26, YMIDDLE + 103, 55, 14, Cyan, Cyan);
	DrawCircle(XMIDDLE + 29, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(RandomInt(500, 3501));

	// Loading bar 4
	DrawRectangle(XMIDDLE + 29, YMIDDLE + 103, 33, 14, Cyan, Cyan);
	DrawCircle(XMIDDLE + 62, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(RandomInt(500, 1801));

	// Loading bar 5
	DrawRectangle(XMIDDLE + 62, YMIDDLE + 103, 88, 14, Cyan, Cyan);
	DrawCircle(XMIDDLE + 150, YMIDDLE + 110, 7, Cyan, Cyan);

	Wait(200);

	return;
}