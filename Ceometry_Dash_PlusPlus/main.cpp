#define IMM2D_IMPLEMENTATION
#define MINIAUDIO_IMPLEMENTATION
#define CDPlusPlus_IMPLEMENTATION

#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1360
#define IMM2D_HEIGHT 730
#define IMM2D_WINDOW_TITLE "Ceometry Dash ++"

#include "CD++.h"
#include "miniaudio.h"
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void run() {
	srand(time(NULL));

	short functionToCall = 1;

	arrowStudios();
	loadingScreen();
	while (true) {
		switch (functionToCall) {
		case 1:
			mainScreen(functionToCall);
			break;
		case 2:
			levelMenu(functionToCall);
			break;
		case 3:
			garage(functionToCall);
			break;
		default:
			generalError();
		}
	}

	return;
}

/*
APPUNTI:
1. Cambiate Height e Width di immediate2d.h in winHeight e winWidth
*/