#include "m2c.h"
struct Obj {
    u8 p[0x4C];
};
struct Owner {
    Obj *p[8];
    u8 pad[0x150 - 0x20];
    u8 f150;
};
extern "C" {
extern s32 data_022b9e6c;
extern Obj data_022b9ed0[];
extern u8 data_022b9e70[];
extern Obj data_022b9f1c;
extern u8 data_022b9e7c[];
extern Obj data_022b9f68;
extern u8 data_022b9e88[];
extern Obj data_022b9fb4;
extern u8 data_022b9e94[];
extern Obj data_022ba000;
extern u8 data_022b9ea0[];
extern Obj data_022ba04c;
extern u8 data_022b9eac[];
extern Obj data_022ba098;
extern u8 data_022b9eb8[];
extern Obj data_022ba0e4;
extern u8 data_022b9ec4[];
void func_020e05d0(Obj *, s32);
void func_020e0770(Obj *);
void func_02147550(Obj *, void (*)(Obj *), void *);
void func_021399f8(void);
void func_020e07a0(Obj *);
void func_020e0120(Owner *self) {
    if (!(data_022b9e6c & 1)) {
        func_020e05d0(data_022b9ed0, 0xA7);
        func_02147550(data_022b9ed0, func_020e0770, data_022b9e70);
        func_020e05d0(&data_022b9f1c, 0xA8);
        func_02147550(&data_022b9f1c, func_020e0770, data_022b9e7c);
        func_020e05d0(&data_022b9f68, 0xA9);
        func_02147550(&data_022b9f68, func_020e0770, data_022b9e88);
        func_020e05d0(&data_022b9fb4, 0xAA);
        func_02147550(&data_022b9fb4, func_020e0770, data_022b9e94);
        func_020e05d0(&data_022ba000, 0xAB);
        func_02147550(&data_022ba000, func_020e0770, data_022b9ea0);
        func_020e05d0(&data_022ba04c, 0xAC);
        func_02147550(&data_022ba04c, func_020e0770, data_022b9eac);
        func_020e05d0(&data_022ba098, 0xAD);
        func_02147550(&data_022ba098, func_020e0770, data_022b9eb8);
        func_020e05d0(&data_022ba0e4, 0xAE);
        func_02147550(&data_022ba0e4, func_020e0770, data_022b9ec4);
        data_022b9e6c |= 1;
    }
    u16 i;
    for (i = 0; i < 8; i++) {
        if ((self->p[i] = &data_022b9ed0[i]) == 0) {
            func_021399f8();
            break;
        }
        func_020e07a0(&data_022b9ed0[i]);
    }
    self->f150 = 0;
}
}
