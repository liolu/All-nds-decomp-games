#include "m2c.h"
typedef struct {
    s32 x;
    s32 pad;
    s32 y;
    s32 x2;
    s32 pad2;
    s32 y2;
    u8 rest[0x510 - 0x18];
} E;
typedef struct {
    s32 a;
    E *p;
} G;
extern G data_ov111_020f13a0;
extern u8 *data_ov111_020f1bb8;
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_Op13_SetActorPosXZ(void) {
    s32 i                       = WorldMap_ReadScriptU16(1);
    data_ov111_020f13a0.p[i].x  = WorldMap_ReadScriptOperand(3) << 10;
    data_ov111_020f13a0.p[i].y  = WorldMap_ReadScriptOperand(5) << 10;
    data_ov111_020f13a0.p[i].x2 = data_ov111_020f13a0.p[i].x;
    data_ov111_020f13a0.p[i].y2 = data_ov111_020f13a0.p[i].y;
    *(u16 *) (data_ov111_020f1bb8 + 0x50c) += 7;
}
