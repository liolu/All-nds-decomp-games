#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
    u8 unk_09[0x2];
    s8 unk_0b;
    u8 unk_0c[0x10];
    s16 unk_1c;
    s16 unk_1e;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    u8 unk_2e[0x14];
    s16 unk_42;
    u8 unk_44[0x2];
    s16 unk_46;
    s16 unk_48;
    s16 unk_4a;
    s16 unk_4c;
    u8 unk_4e[0x42];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97[0x9];
    s8 unk_a0;
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    s8 unk_a4;
    s8 unk_a5;
    s16 unk_a6;
    u8 unk_a8[0x6];
    s16 unk_ae;
    u8 unk_b0[0xc];
    s8 unk_bc;
} Obj;

void func_020a79e8(Obj *arg0) {
    arg0->unk_a0 = 0;
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_a4 = 0;
    arg0->unk_08 = 1;
    arg0->unk_0b = 1;
    arg0->unk_90 = 0;
    arg0->unk_91 = 0;
    arg0->unk_92 = 0;
    arg0->unk_93 = 0;
    arg0->unk_a5 = 0;
    arg0->unk_a6 = 0;
    arg0->unk_96 = 0;
    arg0->unk_48 = 0;
    arg0->unk_4a = 0;
    arg0->unk_4c = 0;
    arg0->unk_42 = 0;
    arg0->unk_46 = 0;
    arg0->unk_1c = 0x1000;
    arg0->unk_1e = 0;
    arg0->unk_20 = 0;
    arg0->unk_22 = 0;
    arg0->unk_24 = 0x1000;
    arg0->unk_26 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2a = 0;
    arg0->unk_2c = 0x1000;
    arg0->unk_ae = 0;
    arg0->unk_bc = 0;
}
