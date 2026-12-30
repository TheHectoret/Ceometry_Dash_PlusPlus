#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1360
#define IMM2D_HEIGHT 730

#include "CD++.h"
#include "miniaudio.h"
#include <cstdlib>
#include <chrono>
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

void levelMenu(short& returnFunction) {
	Image topDecor = LoadImage("./resources/images/static/menu/topDecoration.png");
	Image bottomLeftDecor = LoadImage("./resources/images/static/menu/bottomLeftDecoration.png");
	Image bottomRightDecor = LoadImage("./resources/images/static/menu/bottomRightDecoration.png");
	Image backArrow = LoadImage("./resources/images/static/menu/backArrow.png");

	Clear(MakeColor(0, 0, 176));

	DrawImage(XMIDDLE - (ImageWidth(topDecor) / 2), -1, topDecor);
	DrawImage(0, winHeight - ImageHeight(bottomLeftDecor), bottomLeftDecor);
	DrawImage(winWidth - ImageWidth(bottomRightDecor), winHeight - ImageHeight(bottomRightDecor), bottomRightDecor);
	DrawImage(15, 15, backArrow);
	

	while (true) {
		if (isAnyMousePressed(LeftMousePressed()) == true) {
			if ((MouseX() >= 15 && MouseX() <= 15 + ImageWidth(backArrow)) && (MouseY() >= 15 && MouseY() <= 15 + ImageHeight(backArrow))) {
				returnFunction = 1;
				return;
			}
		}
	}
}