#include "m2c.h"

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wc;
    s32 w10;
    s32 w14;
    u16 h18;
    u16 h1a;
    u16 h1c;
    u8 pad[0x510 - 0x20];
} E;
typedef struct {
    s32 a;
    E *arr;
} G;
typedef struct {
    u8 pad[0x50c];
    u16 cnt;
} H;
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern G data_ov111_020f13a0;
extern H *data_ov111_020f1bb8;

void WorldMap_Op3D_SetActorHeading(void) {
    s32 i = WorldMap_ReadScriptU16(1);
    E *p;
    data_ov111_020f13a0.arr[i].h1c = WorldMap_ReadScriptOperand(3);
    data_ov111_020f13a0.arr[i].h18 = WorldMap_ReadScriptOperand(3);
    data_ov111_020f13a0.arr[i].wc  = data_ov111_020f13a0.arr[i].w0;
    p                              = &data_ov111_020f13a0.arr[i];
    p->w14                         = p->w8;
    *(u16 *) ((u8 *) data_ov111_020f1bb8 + 0x50c) += 5;
}
