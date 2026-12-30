#include "m2c.h"
typedef struct {
    void *p0;
    u8 pad[0x18];
    s32 f1c;
    s32 f20;
} D;
extern D data_ov111_020f1bd8;
s64 _dflt(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_SetSplinePoint(s32, s64, s64, s64, s32);
void WorldMap_Op3F_AddCameraKey(void) {
    s32 a, b, c, e;
    s64 x, y, z;
    WorldMap_ReadScriptOperand(1);
    a = WorldMap_ReadScriptOperand(1);
    b = WorldMap_ReadScriptOperand(5);
    c = WorldMap_ReadScriptOperand(3);
    x = _dflt(a << 10);
    y = _dflt(b << 10);
    z = _dflt(c << 10);
    WorldMap_SetSplinePoint(6, x, y, z, data_ov111_020f1bd8.f1c);
    a = WorldMap_ReadScriptOperand(7);
    b = WorldMap_ReadScriptOperand(9);
    c = WorldMap_ReadScriptOperand(0xB);
    x = _dflt(a);
    y = _dflt(b);
    WorldMap_SetSplinePoint(7, x, y, _dflt(c), data_ov111_020f1bd8.f20);
    data_ov111_020f1bd8.f1c += 1;
    data_ov111_020f1bd8.f20 += 1;
    *(u16 *) ((u8 *) data_ov111_020f1bd8.p0 + 0x50C) += 0xD;
}
