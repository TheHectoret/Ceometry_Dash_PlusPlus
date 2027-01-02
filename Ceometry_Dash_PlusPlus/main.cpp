#define IMM2D_IMPLEMENTATION
#define MINIAUDIO_IMPLEMENTATION
#define CDPlusPlus_IMPLEMENTATION

#include "CD++.h"
#include "miniaudio.h"
#include <string>
#undef LoadImage  // Sdefinisco la LoadImage di miniaudio

using namespace std;

void run() {
	short functionToCall = 1;

	arrowStudios();
	loadingScreen();
	while (true) {
		switch (functionToCall) {
		case 0:

		case 1:
			//goto menuLevel;  // FOR DEBUGGING PURPOSES ONLY: REMOVE THIS HORRENDOUS THING WHEN NOT DEBUGGING

			screenMain:
			mainScreen(functionToCall);
			break;
		case 2:
			menuLevel:
			levelMenu(functionToCall);
			break;
		case 3:
			theGarage:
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