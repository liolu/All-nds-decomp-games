#include "m2c.h"

typedef struct A {
    u32 f0 : 1;
    u32 rest : 31;
    u8 pad[0x4C];
} A;
typedef struct B {
    u8 pad[0x2A];
    u16 h2a;
    u32 f2c : 1;
    u32 r2c : 31;
    u8 pad2[0xC];
    u32 lo : 8;
    u32 b8 : 1;
    u32 mid : 8;
    u32 hi : 15;
} B;
typedef struct C {
    u8 pad[0x20];
    u16 h20;
    u8 pad2[0x4EA];
    u16 h50c;
    u16 h50e;
} C;
s32 WorldMap_ReadScriptOperand(s32);
extern A data_ov111_020e74f4[];
extern B data_ov111_020e7b98[];
extern C *data_ov111_020eccd8;

void WorldMap_Op1A_ShowActorModel(void) {
    if (data_ov111_020e74f4[WorldMap_ReadScriptOperand(1)].f0 != 0) {
        C *c                            = data_ov111_020eccd8;
        data_ov111_020e7b98[c->h20].hi  = WorldMap_ReadScriptOperand(1);
        data_ov111_020e7b98[c->h20].b8  = 1;
        data_ov111_020e7b98[c->h20].h2a = 0;
        data_ov111_020e7b98[c->h20].f2c = 0;
        c->h50e |= 2;
    }
    data_ov111_020eccd8->h50c += 3;
}
