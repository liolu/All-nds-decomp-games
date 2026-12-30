#include "m2c.h"

void Option_DrawObjectiveTextC(s32, s32, s32, s32, s32, s32);
void Option_DrawObjectiveTextD(s32, s32, s32, s32, s32, s32);
extern s32 sOptionWork;
extern s16 sOptionObjectiveMsgsMain[2];
extern s16 sOptionObjectiveMsgsSub[4];

void Option_DrawObjectiveTexts(s32 rowOffset) {
    s32 i;
    s32 off;
    s32 off2;
    s32 j;

    sOptionWork = 0x200;
    i           = 0;
    off         = 5;
    for (; i < 2; i++) {
        if (sOptionObjectiveMsgsMain[i] != 0) {
            Option_DrawObjectiveTextC(5, rowOffset + off, sOptionObjectiveMsgsMain[i], 4, 0, 0);
        }
        off += 3;
    }
    off2 = 0xC;
    j    = 0;
    while (j < 4) {
        if (sOptionObjectiveMsgsSub[j] != 0) {
            Option_DrawObjectiveTextD(5, rowOffset + off2, sOptionObjectiveMsgsSub[j], 4, 0, 0);
        }
        off2 += 3;
        j++;
    }
}
