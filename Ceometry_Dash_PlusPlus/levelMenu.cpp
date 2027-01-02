#include "CD++.h"
#include "miniaudio.h"
#include <chrono>
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

void levelMenu(short& returnFunction) {
	static Image topDecor = LoadImage("./resources/images/static/menu/topDecoration.png");
	static Image bottomLeftDecor = LoadImage("./resources/images/static/menu/bottomLeftDecoration.png");
	static Image bottomRightDecor = LoadImage("./resources/images/static/menu/bottomRightDecoration.png");
	static Image backArrow = LoadImage("./resources/images/static/menu/backArrow.png");
	static Image leftArrow = LoadImage("./resources/images/static/menu/navArrowBtnLeft.png");
	static Image rightArrow = LoadImage("./resources/images/static/menu/navArrowBtnRight.png");

	bool leftMouseMemory = false;

	static constexpr short NUMBEROFLEVELS = 3;

	static string levelNames[NUMBEROFLEVELS] = {"Mono Madness", "Rusty Plane", "Too Many Spikes"};

	short page = 0;
	short levelToGoTo = 0;

	LoadFontFile(L"./resources/fonts/PUSAB.otf", "Pusab", 45);

	Clear(MakeColor(0, 0, 176));

	DrawImage(XMIDDLE - (ImageWidth(topDecor) / 2), -1, topDecor);
	DrawImage(0, winHeight - ImageHeight(bottomLeftDecor), bottomLeftDecor);
	DrawImage(winWidth - ImageWidth(bottomRightDecor), winHeight - ImageHeight(bottomRightDecor), bottomRightDecor);
	DrawImage(15, 15, backArrow);
	DrawImage(15, YMIDDLE - (ImageHeight(leftArrow) / 2), leftArrow);
	DrawImage(winWidth - 15 - ImageWidth(rightArrow), YMIDDLE - (ImageHeight(rightArrow) / 2), rightArrow);

	while (true) {
		// Squircle + level details drawing
		DrawFilledSquircle(XMIDDLE - partialPerc(27, winWidth), partialPerc(17, winHeight), partialPerc(54, winWidth), partialPerc(36, winHeight), 35, MakeColor(1, 0, 101));
		switch (page) {
		case 0:
			DrawString(XMIDDLE, partialPerc(29, winHeight), levelNames[page].c_str(), "Pusab", 45, White, true);
			break;
		case 1:
			DrawString(XMIDDLE, partialPerc(29, winHeight), levelNames[page].c_str(), "Pusab", 45, White, true);
			break;
		case 2:
			DrawString(XMIDDLE, partialPerc(29, winHeight), levelNames[page].c_str(), "Pusab", 45, White, true);
			break;
		default:
			generalError();
			break;
		}

		// Input check for mouse
		
		if (isAnyMousePressed(LeftMousePressed() == true, leftMouseMemory)) {
			if ((MouseX() >= 15 && MouseX() <= 15 + ImageWidth(backArrow)) && (MouseY() >= 15 && MouseY() <= 15 + ImageHeight(backArrow))) {
				returnFunction = 1;
				return;
			}

			if (((MouseX() >= 15 && MouseX() <= 15 + ImageWidth(leftArrow)) && (MouseY() >= YMIDDLE - ImageHeight(leftArrow) / 2 && MouseY() <= (YMIDDLE - ImageHeight(leftArrow) / 2) + ImageHeight(leftArrow))) && page > 0) page--;
			if ((MouseX() >= winWidth - 15 - ImageWidth(rightArrow) && MouseX() <= winWidth - 15) && (MouseY() >= YMIDDLE - (ImageHeight(rightArrow) / 2) && MouseY() <= (YMIDDLE - (ImageHeight(rightArrow) / 2)) + ImageHeight(rightArrow)) && page < NUMBEROFLEVELS - 1) page++;

			if ((MouseX() >= XMIDDLE - partialPerc(27, winWidth) && MouseX() <= XMIDDLE - partialPerc(27, winWidth) + partialPerc(54, winWidth)) && (MouseY() >= partialPerc(17, winHeight) && MouseY() <= partialPerc(17, winHeight) + partialPerc(36, winHeight))) {
				switch (page) {
				case 0:

				default:
					break;
				}
			}
		}

		// Input check for keyboard
		char pressedKey = LastKey();
		if ((pressedKey == Right || pressedKey == 'd') && page < NUMBEROFLEVELS - 1) page++;
		if ((pressedKey == Left || pressedKey == 'a') && page > 0) page--;

		if (pressedKey == Esc) {
			returnFunction = 1;
			return;
		}

		Wait(fpsWait);
	}
}