#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1360
#define IMM2D_HEIGHT 730

#include "CD++.h"
#include "MyImmediate.h"
#include "miniaudio.h"
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

void mainScreen() {
	Image background = LoadImage("./resources/images/gifs/backgroundVideo.gif");
	Image playBtn = LoadImage("./resources/images/static/menu/mainMenuPlay.png");
	Image garage = LoadImage("./resources/images/static/menu/customize.png");
	Image githubBtn = LoadImage("./resources/images/static/menu/githubBtn.png");
	Image options = LoadImage("./resources/images/static/menu/optionsBtn.png");
	Image exit = LoadImage("./resources/images/static/menu/exitBtn.png");
	Image certified = LoadImage("./resources/images/static/menu/cppCertified.png");
	LoadFontFile(L"./resources/fonts/OXYGENE1.TTF", "OxygeneTitolo", 75);

	//system("start \"\" \"https://github.com/TheHectoret/Ceometry_Dash_PlusPlus\"");

	while (true) {
		UseDoubleBuffering(true);
		DrawImage(0, 0, background);

		DrawString(XMIDDLE, 75, "CEOMETRY DASH ++", "OxygeneTitolo", 75, Green, true);

		DrawImage(XMIDDLE - ImageWidth(playBtn) / 2, YMIDDLE - ImageHeight(playBtn) / 2, playBtn);
		DrawImage((XMIDDLE - ImageWidth(garage) / 2) - 250, YMIDDLE - ImageHeight(garage) / 2, garage);
		//DrawImage((XMIDDLE - ImageWidth(garage) / 2) - 250, YMIDDLE - ImageHeight(garage) / 2, garage); // Questo sarebbe per la community

		DrawImage(35, IMM2D_HEIGHT - 30 - ImageHeight(githubBtn), githubBtn);
		DrawImage(XMIDDLE - 20 - ImageWidth(options), IMM2D_HEIGHT - 40 - ImageHeight(options), options);
		DrawImage(XMIDDLE + 20, IMM2D_HEIGHT - 40 - ImageHeight(exit), exit);
		DrawImage(IMM2D_WIDTH - ImageWidth(certified) - 20, IMM2D_HEIGHT - ImageHeight(certified) - 20, certified);

		Present();

		/*if (isAnyMousePressed(LeftMousePressed()) == true) {
			if (MouseX() && MouseY())
		}*/
		Wait(16);
	}

	return;
}