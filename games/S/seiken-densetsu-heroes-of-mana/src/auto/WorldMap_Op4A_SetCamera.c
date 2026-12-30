#include "m2c.h"

s32 WorldMap_ReadScriptOperand(s32);                       /* extern */
extern s32 data_ov111_020e733c[];
extern u8 *data_ov111_020eccd8;

void WorldMap_Op4A_SetCamera(void) {
    s32 *p;

    p                                            = data_ov111_020e733c;
    p[0x18 / 4]                                  = WorldMap_ReadScriptOperand(1) << 10;
    p[0x20 / 4]                                  = WorldMap_ReadScriptOperand(3) << 10;
    p[0x1C / 4]                                  = WorldMap_ReadScriptOperand(5) << 10;
    p[0]                                         = WorldMap_ReadScriptOperand(7);
    p[1]                                         = WorldMap_ReadScriptOperand(9);
    p[2]                                         = WorldMap_ReadScriptOperand(0xB);
    *(u16 *) (data_ov111_020eccd8 + 0x500 + 0xC) = *(u16 *) (data_ov111_020eccd8 + 0x500 + 0xC) + 0xD;
}
