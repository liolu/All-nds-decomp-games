/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 Event_FreePortrait(s32 *);
s32 Event_FreeScriptObjects();
extern s32 sEventBuffers[];
extern M2C_UNK sEventPortraits;
extern M2C_UNK data_ov119_020f1fbc;
extern M2C_UNK data_ov119_020f2044;
extern M2C_UNK data_ov119_020f20b0;
extern M2C_UNK data_ov119_020f215c;
extern M2C_UNK data_ov119_020f21c8;
extern u8 sEventWork;

void Event_FreeBuffers(void) {
    s32 i;
    s32 zero;
    s32 minus1;

    zero   = 0;
    minus1 = -1;
    for (i = 0; i < 5; i++) {
        OS_FreeToHeap(zero, minus1, *(s32 *) (&sEventWork + i * 4 + 0x20));
    }
    Event_FreePortrait(&data_ov119_020f2044);
    Event_FreePortrait(&data_ov119_020f20b0);
    Event_FreePortrait(&data_ov119_020f215c);
    Event_FreePortrait(&data_ov119_020f21c8);
    Event_FreePortrait(&sEventPortraits);
    Event_FreePortrait(&data_ov119_020f1fbc);
    Event_FreeScriptObjects();
    if (GET_BITS(sEventBuffers[0x44C / 4], 11, 1) != 0) {
        OS_FreeToHeap(zero, minus1, sEventBuffers[0x428 / 4]);
        OS_FreeToHeap(zero, minus1, sEventBuffers[0x42C / 4]);
        OS_FreeToHeap(zero, minus1, sEventBuffers[0x430 / 4]);
        OS_FreeToHeap(zero, minus1, sEventBuffers[0x434 / 4]);
    }
    if (GET_BITS(sEventBuffers[0x44C / 4], 15, 1) != 0) {
        OS_FreeToHeap(zero, minus1, sEventBuffers[0x8EC / 4]);
    }
    OS_FreeToHeap(zero, minus1, sEventBuffers[0x860 / 4]);
    OS_FreeToHeap(zero, minus1, sEventBuffers[0x864 / 4]);
    OS_FreeToHeap(zero, minus1, sEventBuffers[0]);
}
