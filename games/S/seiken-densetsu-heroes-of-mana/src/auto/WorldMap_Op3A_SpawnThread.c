/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

typedef struct F {
    u32 lo : 8;
    u32 mid : 8;
    u32 b16 : 3;
    u32 rest : 13;
} F;
s16 WorldMap_GetActorScriptEntry(s32, s32);
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern u8 *data_ov111_020ec4c0[];
extern u8 *data_ov111_020eccd8;

void WorldMap_Op3A_SpawnThread(void) {
    s32 a;
    s32 b;
    s32 i;
    u8 *p6;
    u8 *p2;
    s32 off;
    s16 tmp;

    a  = WorldMap_ReadScriptU16(1);
    b  = WorldMap_ReadScriptU16(3);
    p6 = a * 0x510 + data_ov111_020ec4c0[1];
    p2 = p6 + 0x34;
    i  = 0;
    do {
        if (((F *) p2)->lo == 0xF) {
            off                           = i * 0x18;
            tmp                           = WorldMap_GetActorScriptEntry(a, b);
            *(s16 *) (p6 + off + 0x38)    = tmp;
            ((F *) (p6 + 0x34 + off))->lo = WorldMap_ReadScriptOperand(5);
            *(s16 *) (p6 + off + 0x3A)    = a;
            ((F *) (data_ov111_020eccd8 + 0x34 + *(s32 *) (data_ov111_020eccd8 + 0x104) * 0x18))->mid = i;
            ((F *) (data_ov111_020eccd8 + 0x34 + *(s32 *) (data_ov111_020eccd8 + 0x104) * 0x18))->b16 = 0;
            *(u16 *) (data_ov111_020eccd8 + 0x50C) = *(u16 *) (data_ov111_020eccd8 + 0x50C) + 7;
            return;
        }
        i += 1;
        p2 += 0x18;
    } while (i < 8);
}
