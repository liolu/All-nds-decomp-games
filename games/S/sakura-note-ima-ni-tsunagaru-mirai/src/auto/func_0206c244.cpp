/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Size { u16 a; u16 b; u16 c; u16 d; u16 e;
    void Set(u16 p, u16 q, u16 r, u16 s, u16 t) { a = p; b = q; c = r; d = s; e = t; }
};
struct Info { u8 pad_00[0xb8]; Size size; u8 pad_C2[0x12c - 0xc2]; };
struct Pair { s32 x; s32 y; };
struct Opts { s32 unk_00; Pair pos; s32 unk_0C; s32 unk_10; s32 unk_14[3]; };
struct Self {
    u8 pad_00[0x3d8];
    s32 unk_3D8;
    s32 unk_3DC;
    s32 unk_3E0;
    u8 pad_3E4[0x38];
    s32 unk_41C;
};

extern "C" {
void func_0200f468(void *, void *, s32, s32);
void func_0200f3ac(void *, s32, s32);
s32 func_020571ec(Self *, Info *, s32, Opts *);
void func_02057c04(Self *, s32);
void func_02057c2c(Self *, s32);
void func_02057bb4(Self *, s32);
void func_0206d5a4(void *, s32);
extern u8 data_020a3c88[];
extern u8 data_021c1a60[];
}

extern "C" s32 func_0206c244(Self *self, s32 arg1, s32 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6, Pair *pos, s32 arg8) {
    Info info;
    Opts opts;
    s32 ret;

    self->unk_3DC = arg1;
    if (arg1 != 0) {
        self->unk_3E0 = 1;
    } else {
        self->unk_3E0 = 0;
    }
    self->unk_3D8 = 1;
    func_0200f468(data_020a3c88, &info, 0x12c, 1);
    info.size.Set(arg3, arg4, arg5, arg6, arg5);
    func_0200f3ac(&opts, 0, 0x20);
    opts.pos.x = pos->x;
    opts.pos.y = pos->y;
    opts.unk_10 = arg8;
    ret = func_020571ec(self, &info, arg2, &opts);
    func_02057c04(self, 1);
    func_02057c2c(self, 1);
    func_02057bb4(self, 1);
    func_0206d5a4(data_021c1a60, 0);
    self->unk_41C = 0;
    return ret;
}
