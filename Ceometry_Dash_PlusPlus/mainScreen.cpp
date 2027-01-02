#include "CD++.h"
#include "miniaudio.h"
#include <chrono>
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

void DrawTable(Image& bg, Image& pressedBtn , int btnX, int btnY, char type) {  // TO BE MOVED IN CD++.h
	static Image tableTop = LoadImage("./resources/images/static/menu/table/tableTop.png");
	static Image tableLeftSide = LoadImage("./resources/images/static/menu/table/tableLeftSide.png");
	static Image tableRightSide = LoadImage("./resources/images/static/menu/table/tableRightSide.png");
	static Image tableBottom = LoadImage("./resources/images/static/menu/table/tableBottom.png");
	static Image tableBackArrow = LoadImage("./resources/images/static/menu/table/tableBackArrow.png");

	while (true) {
		DrawImage(0, 0, bg);

		DrawImage(XMIDDLE - (ImageWidth(tableTop) / 2), partialPerc(5, winHeight), tableTop);   // Top of the table
		DrawImage((XMIDDLE - (ImageWidth(tableTop) / 2)), (partialPerc(5, winHeight) + ImageHeight(tableTop) - 22), tableLeftSide);  // Left side of the table
		DrawImage((XMIDDLE - (ImageWidth(tableTop) / 2)), (partialPerc(5, winHeight) + ImageHeight(tableTop) - 22) + ImageHeight(tableLeftSide), tableLeftSide);
		DrawImage((XMIDDLE - (ImageWidth(tableTop) / 2)), (partialPerc(5, winHeight) + ImageHeight(tableTop) - 22) + ImageHeight(tableLeftSide) * 2, tableLeftSide);
		DrawImage((XMIDDLE + (ImageWidth(tableTop) / 2)) - ImageWidth(tableRightSide), (partialPerc(5, winHeight) + ImageHeight(tableTop) - 22), tableRightSide);  // Right side of the table
		DrawImage((XMIDDLE + (ImageWidth(tableTop) / 2)) - ImageWidth(tableRightSide), (partialPerc(5, winHeight) + ImageHeight(tableTop) - 22) + ImageHeight(tableRightSide), tableRightSide);
		DrawImage((XMIDDLE + (ImageWidth(tableTop) / 2)) - ImageWidth(tableRightSide), (partialPerc(5, winHeight) + ImageHeight(tableTop) - 22) + ImageHeight(tableRightSide) * 2, tableRightSide);
		DrawImage((XMIDDLE - (ImageWidth(tableBottom) / 2)), ((partialPerc(5, winHeight) + ImageHeight(tableTop) - 22) + ImageHeight(tableLeftSide) * 3) - 36, tableBottom);  // Bottom of the table

		DrawImage(btnX, btnY, pressedBtn);
		DrawImage(15, 15, tableBackArrow);

		if (type == 1) {  // For setting

		}
		else if (type == 2) {  // For exit screen

		}
		else generalError();

		Wait(fpsWait);
	}

	return;
}

void mainScreen(short& returnFunction) {
	static Image background = LoadImage("./resources/images/gifs/backgroundVideo.gif");  // All these variables are declared as static since it has the advantage of loading them only 1 time, compared to every single time. It's noticeable when going back and forth between the menus
	static Image playBtn = LoadImage("./resources/images/static/menu/mainMenuPlay.png");
	static Image garage = LoadImage("./resources/images/static/menu/customize.png");
	static Image githubBtn = LoadImage("./resources/images/static/menu/githubBtn.png");
	static Image options = LoadImage("./resources/images/static/menu/optionsBtn.png");
	static Image exitBtn = LoadImage("./resources/images/static/menu/exitBtn.png");
	static Image certified = LoadImage("./resources/images/static/menu/cppCertified.png");
	LoadFontFile(L"./resources/fonts/OXYGENE1.TTF", "OxygeneTitolo", 75);

	bool leftMouseMemory = false;

	while (true) {
		UseDoubleBuffering(true);
		DrawImage(0, 0, background);

		DrawString(XMIDDLE, 75, "CEOMETRY DASH ++", "OxygeneTitolo", 75, MakeColor(142, 248, 58), true);

		DrawImage(XMIDDLE - ImageWidth(playBtn) / 2, YMIDDLE - ImageHeight(playBtn) / 2, playBtn);
		DrawImage((XMIDDLE - ImageWidth(garage) / 2) - 250, YMIDDLE - ImageHeight(garage) / 2, garage);
		//DrawImage((XMIDDLE - ImageWidth(garage) / 2) - 250, YMIDDLE - ImageHeight(garage) / 2, garage); // Questo sarebbe per la community

		DrawImage(35, winHeight - 30 - ImageHeight(githubBtn), githubBtn);
		DrawImage(XMIDDLE - 20 - ImageWidth(options), winHeight - 40 - ImageHeight(options), options);
		DrawImage(XMIDDLE + 20, winHeight - 40 - ImageHeight(exitBtn), exitBtn);
		DrawImage(winWidth - ImageWidth(certified) - 20, winHeight - ImageHeight(certified) - 20, certified);

		Present();
		UseDoubleBuffering(false);

		//Input check for buttons
		if (isAnyMousePressed(LeftMousePressed(), leftMouseMemory) == true) {
			if ( ((MouseX() >= XMIDDLE - ImageWidth(playBtn) / 2) && (MouseX() <= XMIDDLE + ImageWidth(playBtn) / 2))  &&  ((MouseY() >= (YMIDDLE - ImageHeight(playBtn) / 2)) && (MouseY() <= (YMIDDLE + ImageHeight(playBtn) / 2)) )) {   // For "Play"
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

			else if ((MouseX() >= XMIDDLE - 20 - ImageWidth(options) && MouseX() <= XMIDDLE - 20) && (MouseY() >= winHeight - 40 - ImageHeight(options) && MouseY() <= winHeight - 40)) {  // Table for settings
				DrawTable(background, options, XMIDDLE - 20 - ImageWidth(options), winHeight - 40 - ImageHeight(options), 1);
			}
		}
		
		// Input check for keyboard
		char pressedKey = LastKey();
		if (pressedKey == ' ') {
			returnFunction = 2;
			return;
		}

		Wait(fpsWait);
	}

	return;
}