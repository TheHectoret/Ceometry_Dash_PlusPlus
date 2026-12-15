#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1366
#define IMM2D_HEIGHT 730

#include "CD++.h"
#include "immediate2d.h"
#include "resource.h"

void notGoodImage() {
	Clear(Red);
	DrawString((IMM2D_WIDTH - IMM2D_WIDTH / 2), (IMM2D_HEIGHT - IMM2D_HEIGHT / 2), "AN IMAGE IS INVALID", "Arial", 95, Black, true);

	return;
}

void arrowStudios() {
	Image logo = LoadImage("Arrow_StudiosGIF.gif");
	if (logo == InvalidImage) {
		notGoodImage();
		return;
	}
	for (short i = 0; i < 96; i++) {
		DrawImage(0, 0, logo);
		Wait(42);
	}
}