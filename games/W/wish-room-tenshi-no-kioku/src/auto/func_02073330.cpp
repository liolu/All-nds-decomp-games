#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void redraw();

    u8 unk_004[0x305 - 4];
    u8 mode;
    u8 key;
    u8 nextKey;
    u8 unk_308[5];
    u8 step;
    u8 unk_30E[2];
    s32 timer;
    u8 slot;
    u8 unk_315;
    u8 unk_316[0xA];
    u8 slots[0x444 - 0x320];
    u8 bar[0x9B4 - 0x444];
    u8 unk_9B4;
    u8 unk_9B5[0x9C2 - 0x9B5];
    s16 windows[3];
    s16 unk_9C8;
    s16 unk_9CA;
    u8 unk_9CC[4];
    u8 unk_9D0;
};

extern "C" {
u8 func_0200983c(void *);
void func_0209a0c8(...);
s32 func_0206e9d8(Obj *, s32, s32, void *, void *, s32, void *);
s32 func_020830e0(void *, s32);
void func_02082090(void *, s32, s32, s32, s32, s32);
void func_020502d8(void *, s32, s32, s32);
void *func_0206dc1c(Obj *);
void func_0206d614(Obj *, s32, s32, u16 *, s32);
u16 *func_020762d8(Obj *, s32, s32, s32);
void func_0206cdc8(Obj *, s32);
s32 func_0206d5a0(Obj *, s32);
s32 func_020732b8(Obj *, s32);
s32 func_0207720c(Obj *, s32, s32, s32);
s32 func_02082538(void *, s32);
s32 func_020763dc(Obj *, s32);
s32 func_020765b8(Obj *, s32);
s16 func_0208a12c(void *, s32, s32, s32, char *, ...);
char *func_020b5110(void *, s32);
s32 func_020770c8(Obj *, u32);
void func_020c3638(void);
void func_02073214(Obj *, s8);
extern s32 data_020e1ca8;
extern s32 data_020e1cb8;
extern s32 data_020e1ce0;
extern void *data_020f8df8[];
extern char data_020f8fb8[];
extern u8 data_020fdd5a[];
extern s32 data_02100e98;
extern s32 data_02102044;
extern s32 data_0210bc88;
extern u8 data_021f4ba4;

s32 func_02073330(Obj *self) {
    if (func_0200983c(data_020fdd5a) != 0) {
        func_0209a0c8(data_020f8fb8, self->key);
    }
    switch (self->key) {
        case 0:
            if (self->unk_315 == 0) {
                if (func_0206e9d8(self, 1, 3, &data_020e1ce0, data_020f8df8[4], 1, &data_020e1ca8) != 0) {
                } else {
                    break;
                }
            } else {
                if (func_0206e9d8(self, 1, 3, &data_020e1ce0, data_020f8df8[4], 1, &data_020e1ca8) == 0) {
                    break;
                }
            }
            if (self->unk_9C8 != 0 || func_020830e0(&data_0210bc88, 1) != 0) {
                self->key++;
            } else {
                func_02082090(&data_0210bc88, 1, 4, 8, 1, 0xF);
                self->key = 10;
            }
            break;
        case 1:
            self->unk_9D0 = 0;
            func_020502d8(func_0206dc1c(self), 1, 0, 0x10);
            self->key++;
            break;
        case 2:
            if (self->unk_315 == 0) {
                if (func_0206e9d8(self, 1, 2, &data_020e1ce0, data_020f8df8[4], 1, &data_020e1cb8) != 0) {
                } else {
                    break;
                }
            } else {
                if (func_0206e9d8(self, 1, 2, &data_020e1ce0, data_020f8df8[4], 1, &data_020e1cb8) == 0) {
                    break;
                }
            }
            func_0206d614(self, 1, 2, func_020762d8(self, 2, -1, -1), 0x600);
            func_0206cdc8(self, 0x75);
            if (self->unk_9C8 == 0 && func_020830e0(&data_0210bc88, 1) == 0) {
                func_02082090(&data_0210bc88, 1, 4, 8, 0, 1);
            }
            data_021f4ba4 = 1;
            self->key++;
            break;
        case 3:
            if (func_0206d5a0(self, 2) == 0) {
                self->key += 2;
            } else {
                self->key++;
            }
            break;
        case 4:
            if (func_020732b8(self, 1) != 0) {
                self->key++;
            }
            break;
        case 5:
            self->key = 0x30;
            break;
        case 6:
            if (func_0207720c(self, 0x19, 0x1A, 0x78) != 0) {
                self->key = 0x30;
            }
            break;
        case 10:
            if (func_02082538(&data_0210bc88, 1) != 0) {
                self->key = 1;
            }
            break;
        case 0x1F:
            switch (self->step) {
                case 0:
                    if (func_020763dc(self, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_020765b8(self, 1) != 0) {
                        self->windows[0] = func_0208a12c(&data_02102044, 1, 0x18, 0xA8, func_020b5110(&data_02100e98, 0x20));
                        self->windows[1] = func_0208a12c(&data_02102044, 1, 0x18, 0xB8, func_020b5110(&data_02100e98, 0x21));
                        self->windows[2] = func_0208a12c(&data_02102044, 1, 0x18, 0xC8, func_020b5110(&data_02100e98, 0x22));
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_020770c8(self, 0x78) != 0) {
                        func_020c3638();
                    }
                    break;
            }
            break;
        case 0x20:
            if (func_0207720c(self, 0x1F, 0x20, 0x78) != 0) {
                func_02073214(self, 0);
                self->redraw();
            }
            break;
        case 0x30:
            return 1;
    }
    return 0;
}
}
