#define IMM2D_IMPLEMENTATION
#define MINIAUDIO_IMPLEMENTATION

#define NUMSUGG 7

#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1366
#define IMM2D_HEIGHT 730

#include "MyImmediate.h"
#include "miniaudio.h"
#include "CD++.h"
using namespace std;

void run() {
   

	string suggerimenti[NUMSUGG] = { "Rust is better", "What a nice game this is", "Mistral Vibe > Claude", "Immediate3D > Immediate2D", "MeteorZQ needs to chill out with GD", "Also check out Dice Parabox", "Linux is superior than Windows in every possible way"};
	arrowStudios();
	loadingScreen();
}


