#pragma once

#define IMM2D_SCALE 1
#define IMM2D_WIDTH 1360
#define IMM2D_HEIGHT 730
#define IMM2D_WINDOW_TITLE "Ceometry Dash ++"

#include "MyImmediate.h"

// GLOBAL VARIABLES ZONE

inline short fpsWait = 16;

//////////////////////////////////////////////////////////

// GLOBAL CONSTANTS ZONE

constexpr short XMIDDLE = (IMM2D_WIDTH / 2);
constexpr short YMIDDLE = (IMM2D_HEIGHT / 2);
constexpr float PI = 3.14159265358979323846264338327950288419716939937510582097494459230781640628620899862803482534211706798214808651328230664709384460955058223172535940812848111745028410270193852110555964462294895493038196442881097566593344612847564823378678316527120190914564856692346034861045432664821339360726024914127372458700660631558817488152092096282925409171536436789259036001133053054882046652138414695194151160943305727036575959195309218611738193261179310511854807446237996274956735188575272489122793818301194912983367336244065664308602139494639522473719070217986094370277053921717629317675238467481846766940513200056812714526356082778577134275778960917363717872146844090122495343014654958537105079227968925892354201995611212902196086403441815981362977477130996051870721134999999837297804995105973173281609631859502445945534690830264252230825334468503526193118817101000313783875288658753320838142061717766914730359825349042875546873115956286388235378759375195778185778053217122680661300192787661119590921642019893809525720106548586327886593615338182796823030195203530185296899577362259941389124972177528347913151557485724245415069595082953311686172785588907509838175463746493931925506040092770167113900984882401285836160356370766010471018194295559619894676783744944825537977472684710404753464620804668425906949129331367702898915210475216205696602405803815019351125338243003558764024749647326391419927260426992279678235478163600934172164121992458631503028618297455570674983850549458858692699569092721079750930295532116534498720275596023648066549911988183479775356636980742654252786255181841757467289097777279380008164706001614524919217321721477235014144197356854816136115735255213347574184946843852332390739414333454776241686251898;

//////////////////////////////////////////////////////////

// PROTOTYPE ZONE

void arrowStudios();

void notGoodImage();

void loadingScreen();

float partialPerc(float percentage, float total);

void mainScreen(short& returnFunction);

void loadingBar(short progress);

void generalError();

bool isAnyMousePressed(bool mouseClick, bool& isAlreadyPressed);

void levelMenu(short& returnFunction);

void garage(short& returnFunction);

void DrawFilledSquircle(int x, int y, int base, int height, int cornerRadius, Color color);

extern void DrawTable(Image& bg);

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

bool isAnyMousePressed(bool mouseClick, bool& isAlreadyPressed) {
	if (isAlreadyPressed == false && mouseClick == true) {
		isAlreadyPressed = true;
		return true;
	}
	else if (isAlreadyPressed == true && mouseClick == false) {
		isAlreadyPressed = false;
		return false;
	}
	else return false;
}

void DrawFilledSquircle(int inputX, int inputY, int inputBase, int height, int cornerRadius, Color figureColor) {  // A squircle is a rectangle with rounded corners, in case you didn't know
	int base = inputBase - cornerRadius * 2;

	// Big filled rectangle in the middle
	DrawRectangle(inputX + cornerRadius, inputY, base, height, figureColor, figureColor);

	// The 4 corners
	DrawCircle(inputX + cornerRadius, inputY + cornerRadius, cornerRadius, figureColor, figureColor);
	DrawCircle(inputX + cornerRadius + base, inputY + cornerRadius, cornerRadius, figureColor, figureColor);
	DrawCircle(inputX + cornerRadius, inputY + height - cornerRadius, cornerRadius, figureColor, figureColor);
	DrawCircle(inputX + cornerRadius + base, inputY + height - cornerRadius, cornerRadius, figureColor, figureColor);

	// 2 last rectangle to fill in the spaces left
	DrawRectangle(inputX, inputY + cornerRadius, cornerRadius, height - (cornerRadius * 2), figureColor, figureColor);
	DrawRectangle(inputX + (inputBase - cornerRadius), inputY + cornerRadius, cornerRadius, height - (cornerRadius * 2), figureColor, figureColor);

	return;
}

#endif