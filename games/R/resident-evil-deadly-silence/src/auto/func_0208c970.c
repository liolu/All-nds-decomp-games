/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[3];
    u8 unk3;
} Weapon;

typedef struct {
    u8 unk_00[0x91];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk_94[0x1F2];
    u8 unk286;
    u8 unk_287[9];
    s16 unk290;
    s16 unk292;
    u8 unk_294[0xA];
    s16 unk29E;
    u8 unk_2a0[0x14];
    Weapon *unk2B4;
    u8 unk_2b8[0x6C];
    u8 unk324;
    u8 unk_325[0x12];
    u8 unk337;
    u8 unk_338[0x184];
    u8 unk4BC;
} Obj;

s32 func_0208bed8(Obj *, u8);
s32 func_0208b7f4(Obj *);
void func_0208c150(Obj *, s32, s32);

void func_0208c970(Obj *arg0) {
    if (arg0->unk93 == 0) {
        return;
    }
    if (arg0->unk337 & 1) {
        arg0->unk91 = 1;
        arg0->unk92 = 0;
        arg0->unk93 = 0;
        return;
    }
    if (arg0->unk324 & 1) {
        arg0->unk4BC = 1;
    }
    if (func_0208b7f4(arg0) != 0 && func_0208bed8(arg0, arg0->unk2B4->unk3) != 0) {
        arg0->unk286++;
    }
    if (arg0->unk29E != 0) {
        arg0->unk29E--;
        if (arg0->unk29E == 0) {
            arg0->unk290 = 0;
            arg0->unk292 = 0;
            func_0208c150(arg0, 10, 0);
        }
    }
}
