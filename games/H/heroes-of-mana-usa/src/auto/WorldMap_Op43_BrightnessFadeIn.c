#include "m2c.h"

s32 WorldMap_ReadScriptOperand(s32);

extern u8 data_ov111_020f1388[];
extern u8 data_ov111_020f1bb8[];

void WorldMap_Op43_BrightnessFadeIn(void) {
    u32 w;
    u8 *h;
    u16 t;

    w                                  = *(u32 *) data_ov111_020f1388;
    w                                  = (w & ~1) | 1;
    *(u32 *) data_ov111_020f1388       = w;
    *(u32 *) (data_ov111_020f1388 + 4) = 0;
    *(u32 *) data_ov111_020f1388       = w & ~0x400;
    *(u32 *) (data_ov111_020f1388 + 8) = WorldMap_ReadScriptOperand(1);
    h                                  = *(u8 **) data_ov111_020f1bb8 + 0x500;
    *(u16 *) (h + 0xC) += 3;
}
