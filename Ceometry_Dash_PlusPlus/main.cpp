#define IMM2D_IMPLEMENTATION
#define MINIAUDIO_IMPLEMENTATION
#define NUMSUGG 7

#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1366
#define IMM2D_HEIGHT 730

#include "Immediate2d.h"
#include "miniaudio.h"
#include "CD++.h"
#include "resource.h"
using namespace std;

void run() {
	string suggerimenti[NUMSUGG] = { "Rust is better", "What a nice game this is", "Immediate2D > Vulkan", "Immediate3D > Immediate2D" };
	arrowStudios();
	loadingScreen();
}

