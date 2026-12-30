#include "m2c.h"

typedef struct {
    s32 f0, f4, f8, fc, f10, f14;
    u8 pad[0x510 - 0x18];
} E;

typedef struct {
    s32 x;
    E *arr;
} G;

typedef struct {
    u8 pad[0x50c];
    u16 h;
} H;

extern G data_ov111_020f13c0;
extern H *data_ov111_020f1bd8;
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);

void WorldMap_Op12_SetActorPosXYZ(void) {
    s32 i                          = WorldMap_ReadScriptU16(1);
    data_ov111_020f13c0.arr[i].f0  = WorldMap_ReadScriptOperand(3) << 10;
    data_ov111_020f13c0.arr[i].f8  = WorldMap_ReadScriptOperand(5) << 10;
    data_ov111_020f13c0.arr[i].f4  = WorldMap_ReadScriptOperand(7) << 10;
    data_ov111_020f13c0.arr[i].fc  = data_ov111_020f13c0.arr[i].f0;
    data_ov111_020f13c0.arr[i].f14 = data_ov111_020f13c0.arr[i].f8;
    data_ov111_020f13c0.arr[i].f10 = data_ov111_020f13c0.arr[i].f4;
    data_ov111_020f1bd8->h += 9;
}
