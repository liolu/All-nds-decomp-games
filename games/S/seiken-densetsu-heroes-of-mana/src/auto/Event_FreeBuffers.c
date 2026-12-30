/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK OS_FreeToHeap(s32, M2C_UNK, s32);           /* extern */
M2C_UNK Event_FreePortrait(M2C_UNK *);             /* extern */
M2C_UNK Event_FreeScriptObjects();                      /* extern */
extern M2C_UNK data_ov119_020eca60;
extern M2C_UNK data_ov119_020ecb70;
extern M2C_UNK data_ov119_020ecbdc;
extern M2C_UNK data_ov119_020ecc64;
extern M2C_UNK data_ov119_020eccd0;
extern M2C_UNK data_ov119_020ecd7c;
extern M2C_UNK data_ov119_020ecde8;
extern u8 data_ov119_020ece78;

void Event_FreeBuffers(void) {
    s32 i;
    s32 zero;
    s32 minus1;

    zero   = 0;
    minus1 = -1;
    for (i = 0; i < 5; i++) {
        OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020ece78 + i * 4, s32 *, 0x20));
    }
    Event_FreePortrait(&data_ov119_020ecc64);
    Event_FreePortrait(&data_ov119_020eccd0);
    Event_FreePortrait(&data_ov119_020ecd7c);
    Event_FreePortrait(&data_ov119_020ecde8);
    Event_FreePortrait(&data_ov119_020ecb70);
    Event_FreePortrait(&data_ov119_020ecbdc);
    Event_FreeScriptObjects();
    if (((u32) (M2C_FIELD(&data_ov119_020eca60, s32 *, 0x44C) << 0x14) >> 0x1F) != 0) {
        OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x428));
        OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x42C));
        OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x430));
        OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x434));
    }
    if (((u32) (M2C_FIELD(&data_ov119_020eca60, s32 *, 0x44C) << 0x10) >> 0x1F) != 0) {
        OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x8EC));
    }
    OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x860));
    OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x864));
    OS_FreeToHeap(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0));
}
