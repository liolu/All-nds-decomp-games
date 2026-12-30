#include "m2c.h"

s32 WorldMap_ReadScriptOperand(s32);
extern u32 data_ov111_020f1388[];
extern u8 *data_ov111_020f1bb8;

void WorldMap_Op44_BrightnessFadeOut(void) {
    u32 *g;
    s32 r0;
    u8 *p;

    g    = data_ov111_020f1388;
    g[0] = (g[0] & ~1) | 1;
    g[1] = 0;
    g[0] = g[0] | 0x400;
    r0   = WorldMap_ReadScriptOperand(1);
    p    = data_ov111_020f1bb8;
    g[2] = r0;
    p    = p + 0x500;
    *(u16 *) (p + 0xC) += 3;
}
