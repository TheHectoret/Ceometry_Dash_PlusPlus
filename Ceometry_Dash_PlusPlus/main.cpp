#define IMM2D_IMPLEMENTATION
#define MINIAUDIO_IMPLEMENTATION
#define CDPlusPlus_IMPLEMENTATION

#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1360
#define IMM2D_HEIGHT 730

#include "MyImmediate.h"
#include "miniaudio.h"
#include "CD++.h"
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void run() {
	srand(time(NULL));

	arrowStudios();
	loadingScreen();
	mainScreen();

	return;
}

/* APPUNTI DA DARE
1. A riga 514 ho cambiato il nome della finestra di Immediate2D
*/
