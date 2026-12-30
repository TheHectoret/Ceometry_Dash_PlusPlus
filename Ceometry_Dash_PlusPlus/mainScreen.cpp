#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1360
#define IMM2D_HEIGHT 730

#include "CD++.h"
#include "miniaudio.h"
#include <cstdlib>
#include <chrono>
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

void mainScreen(short& returnFunction) {
	Image background = LoadImage("./resources/images/gifs/backgroundVideo.gif");
	Image playBtn = LoadImage("./resources/images/static/menu/mainMenuPlay.png");
	Image garage = LoadImage("./resources/images/static/menu/customize.png");
	Image githubBtn = LoadImage("./resources/images/static/menu/githubBtn.png");
	Image options = LoadImage("./resources/images/static/menu/optionsBtn.png");
	Image exit = LoadImage("./resources/images/static/menu/exitBtn.png");
	Image certified = LoadImage("./resources/images/static/menu/cppCertified.png");
	LoadFontFile(L"./resources/fonts/OXYGENE1.TTF", "OxygeneTitolo", 75);

	while (true) {
		UseDoubleBuffering(true);
		DrawImage(0, 0, background);

		DrawString(XMIDDLE, 75, "CEOMETRY DASH ++", "OxygeneTitolo", 75, Green, true);

		DrawImage(XMIDDLE - ImageWidth(playBtn) / 2, YMIDDLE - ImageHeight(playBtn) / 2, playBtn);
		DrawImage((XMIDDLE - ImageWidth(garage) / 2) - 250, YMIDDLE - ImageHeight(garage) / 2, garage);
		//DrawImage((XMIDDLE - ImageWidth(garage) / 2) - 250, YMIDDLE - ImageHeight(garage) / 2, garage); // Questo sarebbe per la community

		DrawImage(35, winHeight - 30 - ImageHeight(githubBtn), githubBtn);
		DrawImage(XMIDDLE - 20 - ImageWidth(options), winHeight - 40 - ImageHeight(options), options);
		DrawImage(XMIDDLE + 20, winHeight - 40 - ImageHeight(exit), exit);
		DrawImage(winWidth - ImageWidth(certified) - 20, winHeight - ImageHeight(certified) - 20, certified);

		Present();
		UseDoubleBuffering(false);

		//Input check for buttons
		if (isAnyMousePressed(LeftMousePressed()) == true) {
			if ( ((MouseX() >= XMIDDLE - ImageWidth(playBtn) / 2) && (MouseX() <= XMIDDLE + ImageWidth(playBtn) / 2))  &&  ((MouseY() >= (YMIDDLE - ImageHeight(playBtn) / 2)) && (MouseY() <= (YMIDDLE + ImageHeight(playBtn) / 2)) )) {   // Tasto "Play"
				returnFunction = 2;
				return;
			}  

			else if ( ((MouseX() >= (XMIDDLE - ImageWidth(garage) / 2) - 250) && (MouseX() <= (XMIDDLE + ImageWidth(garage) / 2) - 250)) && ((MouseY() >= (YMIDDLE - ImageHeight(garage) / 2)) && (MouseY() <= (YMIDDLE + ImageHeight(garage) / 2)))) { // For "garage"
				returnFunction = 3;
				return;
			}

			else if ( ((MouseX() >= 35 && (MouseX() <= 35 + ImageWidth(githubBtn)))) && ((MouseY() >= winHeight - 30 - ImageHeight(githubBtn)) && (MouseY() <= winHeight - 30))) { //For GitHub
				system("start \"\" \"https://github.com/TheHectoret/Ceometry_Dash_PlusPlus\"");  // Opens Windows' default browser with this project's GitHub page
			}
		}
		Wait(16);
	}

	return;
}