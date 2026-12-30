#include "m2c.h"
extern s32 _s32_div_f(s32, s32);
extern void WorldMap_WriteScriptVar(s32, s32);
extern s32 WorldMap_ReadScriptU16(s32);
extern s32 WorldMap_ReadScriptOperand(s32);
extern u8 *data_ov111_020f1bb8;
void WorldMap_Op0F_Div(void) {
    s16 t = (s16) WorldMap_ReadScriptOperand(3);
    if (t != 0) {
        s32 r4 = WorldMap_ReadScriptU16(1);
        WorldMap_WriteScriptVar(r4, _s32_div_f(WorldMap_ReadScriptOperand(1), t));
    }
    *(u16 *) (data_ov111_020f1bb8 + 0x50C) += 5;
}
