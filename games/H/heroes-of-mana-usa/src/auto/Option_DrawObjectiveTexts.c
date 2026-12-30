#include "m2c.h"

void Option_DrawObjectiveTextC(s32, s32, s32, s32, s32, s32);
void Option_DrawObjectiveTextD(s32, s32, s32, s32, s32, s32);
extern s32 data_ov115_020e9140;
extern s16 data_ov115_020e99b8[2];
extern s16 data_ov115_020e99bc[4];

void Option_DrawObjectiveTexts(s32 arg0) {
    s32 i;
    s32 off;
    s32 off2;
    s32 j;

    data_ov115_020e9140 = 0x200;
    i                   = 0;
    off                 = 5;
    for (; i < 2; i++) {
        if (data_ov115_020e99b8[i] != 0) {
            Option_DrawObjectiveTextC(5, arg0 + off, data_ov115_020e99b8[i], 4, 0, 0);
        }
        off += 3;
    }
    off2 = 0xC;
    j    = 0;
    while (j < 4) {
        if (data_ov115_020e99bc[j] != 0) {
            Option_DrawObjectiveTextD(5, arg0 + off2, data_ov115_020e99bc[j], 4, 0, 0);
        }
        off2 += 3;
        j++;
    }
}
