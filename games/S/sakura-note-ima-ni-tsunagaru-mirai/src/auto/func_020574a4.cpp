/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Pair {
    s32 x;
    s32 y;
    Pair() {}
    Pair(s32 ax, s32 ay) : x(ax), y(ay) {}
};

struct Motion {
    Pair pos;
    Pair vel;
    Motion() {}
    Motion(const Pair &p, const Pair &v) : pos(p), vel(v) {}
};

struct Src {
    u8 pad_00[0xB8];
    s16 unk_B8;
    s16 unk_BA;
    u16 unk_BC;
    u16 unk_BE;
    u16 unk_C0;
    u8 pad_C2[2];
    s32 unk_C4;
    u8 pad_C8[0xDC - 0xC8];
    Motion unk_DC;
    Motion unk_EC;
    Motion unk_FC;
    u8 pad_10C[0x12C - 0x10C];
};

struct Owner {
    s32 unk_00;
    s32 unk_04[3];
    s32 unk_10;
    s32 pad_14[3];
};

class Obj;

extern "C" {
void func_0200f3ac(void *, s32, s32);
void func_0200f468(const void *, void *, s32);
s32 func_020571ec(Obj *, Src *, s32, Owner *);
void func_020579ec(Obj *, s32);
void func_02057c04(Obj *, s32);
void func_02057c2c(Obj *, s32);
void func_02057bb4(Obj *, s32);
void func_0206d5a4(void *, s32);
extern u8 data_021c1a60[];

s32 func_020574a4(Obj *obj, s32 kind, s32 arg2, s32 arg3, u16 arg4, u16 arg5, const void *arg6, const void *arg7, s32 arg8) {
    Src src;
    Motion start;
    Owner owner;
    s32 result;

    func_0200f3ac(&src, 0, sizeof(Src));
    src.unk_B8 = arg2;
    src.unk_BA = arg3;
    src.unk_BC = arg4;
    src.unk_C0 = arg4;
    src.unk_BE = arg5;
    src.unk_C4 = 7;
    func_0200f468(arg7, &start.pos, sizeof(Pair));
    start.vel = Pair(0, 0);
    src.unk_DC = start;
    src.unk_EC = start;
    src.unk_FC = start;
    func_0200f3ac(&owner, 0, sizeof(Owner));
    func_0200f468(arg6, owner.unk_04, 0xC);
    owner.unk_10 = arg8;
    result = func_020571ec(obj, &src, kind, &owner);
    func_020579ec(obj, 3);
    func_02057c04(obj, 1);
    func_02057c2c(obj, 1);
    func_02057bb4(obj, 1);
    func_0206d5a4(data_021c1a60, 0);
    return result;
}
}
