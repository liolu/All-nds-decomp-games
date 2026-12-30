#include "m2c.h"

typedef struct C {
    u8 pad[0x50C];
    u16 h50c;
} C;
s64 _dflt(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_SetSplinePoint(s32, s64, s64, s64, s32);
extern C *data_ov111_020eccd8;
extern s32 data_ov111_020eccdc[];

void WorldMap_Op33_AddPathPoint(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s64 x;
    s64 y;
    s64 z;
    a = WorldMap_ReadScriptOperand(1);
    WorldMap_ReadScriptOperand(3);
    WorldMap_ReadScriptOperand(5);
    WorldMap_ReadScriptOperand(7);
    b = WorldMap_ReadScriptOperand(3);
    c = WorldMap_ReadScriptOperand(7);
    d = WorldMap_ReadScriptOperand(5);
    x = _dflt(b << 10);
    y = _dflt(c << 10);
    z = _dflt(d << 10);
    WorldMap_SetSplinePoint(a, x, y, z, data_ov111_020eccdc[a]);
    data_ov111_020eccdc[a] = data_ov111_020eccdc[a] + 1;
    data_ov111_020eccd8->h50c += 9;
}
