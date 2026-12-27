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
extern s32 data_022c1ca8;
extern Obj data_022c1d0c[];
extern u8 data_022c1cac[];
extern Obj data_022c1d58;
extern u8 data_022c1cb8[];
extern Obj data_022c1da4;
extern u8 data_022c1cc4[];
extern Obj data_022c1df0;
extern u8 data_022c1cd0[];
extern Obj data_022c1e3c;
extern u8 data_022c1cdc[];
extern Obj data_022c1e88;
extern u8 data_022c1ce8[];
extern Obj data_022c1ed4;
extern u8 data_022c1cf4[];
extern Obj data_022c1f20;
extern u8 data_022c1d00[];
void func_020e9df0(Obj *, s32);
void func_020e9f90(Obj *);
void func_0214f040(Obj *, void (*)(Obj *), void *);
void func_02141270(void);
void func_020e9fc0(Obj *);
void func_020e9940(Owner *self) {
    if (!(data_022c1ca8 & 1)) {
        func_020e9df0(data_022c1d0c, 0xA7);
        func_0214f040(data_022c1d0c, func_020e9f90, data_022c1cac);
        func_020e9df0(&data_022c1d58, 0xA8);
        func_0214f040(&data_022c1d58, func_020e9f90, data_022c1cb8);
        func_020e9df0(&data_022c1da4, 0xA9);
        func_0214f040(&data_022c1da4, func_020e9f90, data_022c1cc4);
        func_020e9df0(&data_022c1df0, 0xAA);
        func_0214f040(&data_022c1df0, func_020e9f90, data_022c1cd0);
        func_020e9df0(&data_022c1e3c, 0xAB);
        func_0214f040(&data_022c1e3c, func_020e9f90, data_022c1cdc);
        func_020e9df0(&data_022c1e88, 0xAC);
        func_0214f040(&data_022c1e88, func_020e9f90, data_022c1ce8);
        func_020e9df0(&data_022c1ed4, 0xAD);
        func_0214f040(&data_022c1ed4, func_020e9f90, data_022c1cf4);
        func_020e9df0(&data_022c1f20, 0xAE);
        func_0214f040(&data_022c1f20, func_020e9f90, data_022c1d00);
        data_022c1ca8 |= 1;
    }
    u16 i;
    for (i = 0; i < 8; i++) {
        if ((self->p[i] = &data_022c1d0c[i]) == 0) {
            func_02141270();
            break;
        }
        func_020e9fc0(&data_022c1d0c[i]);
    }
    self->f150 = 0;
}
}
