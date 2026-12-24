#pragma once

#include "MyImmediate.h"

inline constexpr short XMIDDLE = (IMM2D_WIDTH / 2);
inline constexpr short YMIDDLE = (IMM2D_HEIGHT / 2);

// PROTOTYPE ZONE

void arrowStudios();

void notGoodImage();

void loadingScreen();

float partialPerc(float percentage, float total);

void mainScreen();

void loadingBar(short progress);

void generalError();

bool isAnyMousePressed(bool mouseClick);

//////////////////////////////////////////////////////////

// IMPLEMENTATION ZONE

#ifdef CDPlusPlus_IMPLEMENTATION


void notGoodImage() {
	Clear(Red);
	DrawString((IMM2D_WIDTH - IMM2D_WIDTH / 2), (IMM2D_HEIGHT - IMM2D_HEIGHT / 2), "AN IMAGE IS INVALID", "Arial", 95, Black, true);

	return;
}

void generalError() {
	Clear(Red);
	DrawString((IMM2D_WIDTH - IMM2D_WIDTH / 2), (IMM2D_HEIGHT - IMM2D_HEIGHT / 2), "A GENERAL ERROR HAS OCCURRED", "Arial", 50, Black, true);
	Wait(10000);

	return;
}

float partialPerc(float percentage, float total) {
	return (total * percentage) / 100;
}

bool isAnyMousePressed(bool mouseClick) {
	if (mouseClick == true) {
		return true;
	}
	else {
		return false;
	}
}


#endif