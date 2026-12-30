#include "m2c.h"
#include "ov115_state.h"

s32 Option_CopyMainOam(s32, s32);
s32 Option_ClearOamBuffer();
s32 Option_DrawAnimCell(s32, s32, s32, s32);
s32 Option_IsButtonPressed(s32);
s32 Option_DrawPageHeader();
s32 Option_DrawConfigLabels(s32);
extern OptionWork sOptionWork;

void Option_DrawConfigPage(void) {
    s32 i;
    s32 posX2;
    s32 posX3;
    s32 posX;
    s32 j;
    s32 k;

    sOptionWork.objTileMain = 1;
    Option_ClearOamBuffer();
    Option_DrawPageHeader();
    Option_DrawAnimCell(0x74, 0x36, Option_IsButtonPressed(0x10) + 0x1A, 0);
    Option_DrawAnimCell(0xEC, 0x36, Option_IsButtonPressed(0x14) + 0x1C, 0);
    i    = 0;
    posX = 0x90;
    do {
        Option_DrawAnimCell(posX, 0x39, Option_IsButtonPressed(i + 0x18) + 0x1E, 0);
        i += 1;
        posX += 0x10;
    } while (i < 5);
    Option_DrawAnimCell(0x74, 0x56, Option_IsButtonPressed(0x11) + 0x1A, 0);
    Option_DrawAnimCell(0xEC, 0x56, Option_IsButtonPressed(0x15) + 0x1C, 0);
    j     = 0;
    posX2 = 0x90;
    do {
        Option_DrawAnimCell(posX2, 0x59, Option_IsButtonPressed(j + 0x1D) + 0x1E, 0);
        j += 1;
        posX2 += 0x10;
    } while (j < 5);
    Option_DrawAnimCell(0x74, 0x76, Option_IsButtonPressed(0x12) + 0x1A, 0);
    Option_DrawAnimCell(0xEC, 0x76, Option_IsButtonPressed(0x16) + 0x1C, 0);
    k     = 0;
    posX3 = 0x90;
    do {
        Option_DrawAnimCell(posX3, 0x79, Option_IsButtonPressed(k + 0x22) + 0x1E, 0);
        k += 1;
        posX3 += 0x10;
    } while (k < 5);
    Option_DrawAnimCell(0x74, 0x96, Option_IsButtonPressed(0x13) + 0x1A, 0);
    Option_DrawAnimCell(0xEC, 0x96, Option_IsButtonPressed(0x17) + 0x1C, 0);
    Option_DrawAnimCell(0xB0, 0x99, Option_IsButtonPressed(0x27) + 0x20, 0);
    Option_DrawAnimCell(0x80, 0xB0, Option_IsButtonPressed(0x28) + 0x26, 0);
    Option_CopyMainOam(0, 0x400);
    if (sOptionWork.flag == 0) {
        return;
    }
    sOptionWork.flag = 0;
    Option_DrawConfigLabels(0);
}
