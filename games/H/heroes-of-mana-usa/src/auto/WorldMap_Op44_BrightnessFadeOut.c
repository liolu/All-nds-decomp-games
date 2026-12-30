#include "m2c.h"

s32 WorldMap_ReadScriptOperand(s32);
extern u32 sWorldMapBrightnessFade[];
extern u8 *sWorldMapScript;

void WorldMap_Op44_BrightnessFadeOut(void) {
    u32 *fade;
    s32 duration;
    u8 *script;

    fade    = sWorldMapBrightnessFade;
    fade[0] = (fade[0] & ~1) | 1;
    fade[1] = 0;
    fade[0] |= 0x400;
    duration = WorldMap_ReadScriptOperand(1);
    script   = sWorldMapScript;
    fade[2]  = duration;
    script += 0x500;
    *(u16 *) (script + 0xC) += 3;
}
