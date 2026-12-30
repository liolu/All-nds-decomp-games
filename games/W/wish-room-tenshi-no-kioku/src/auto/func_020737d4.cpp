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

typedef struct {
    u8 unk_00[0x38];
    u8 unk_38;
} Stage;

extern "C" {
s32 func_0206cf70(Obj *, s32, s32, void *);
void func_020502d8(void *, s32, s32, s32);
void *func_0206dc1c(Obj *);
s32 func_020763dc(Obj *, s32);
void func_0206d614(Obj *, s32, s32, u16 *, s32);
u16 *func_020762d8(Obj *, s32, s32, s32);
s32 func_020732b8(Obj *, s32);
void func_02076124(Obj *, s32);
s32 func_02067750(void *);
s32 func_020669b0(void *);
s32 func_02067120(void *, s32);
s32 func_020765b8(Obj *, s32);
s16 func_0208a12c(void *, s32, s32, s32, char *, ...);
char *func_020b5110(void *, s32);
s32 func_02076888(Obj *, s32);
s32 func_02066678(void *);
s32 func_0206717c(void *, s32);
void func_02067e4c(void *, s32, s32, s32, s32);
s32 func_02067760(void *);
void func_0207272c(void);
void func_020680ac(void *);
void func_02068034(void *);
void func_0206686c(void *);
s32 func_020667b8(void *);
void func_0209832c(void *);
void func_02072748(void);
void func_02072764(void *);
s32 func_020770c8(Obj *, u32);
void func_0206cdc8(Obj *, s32);
s32 func_0207720c(Obj *, s32, s32, s32);
void func_02073214(Obj *, s8);
void func_020c3638(void);
s32 func_02077484(Obj *);
void func_02076ba0(Obj *);
extern void *data_020f8df8[];
extern s32 data_020f8fd8;
extern Stage data_020fdf08;
extern s32 data_02100e98;
extern s32 data_02102044;
extern s32 data_0211020c;

s32 func_020737d4(Obj *self) {
    switch (self->key) {
        case 0:
            if (func_0206cf70(self, 1, 3, data_020f8df8[1]) != 0) {
                func_020502d8(func_0206dc1c(self), 1, -8, 0x10);
                self->key++;
            }
            break;
        case 1:
            self->key++;
            break;
        case 2:
            if (func_0206cf70(self, 1, 2, data_020f8df8[0]) != 0) {
                self->key++;
            }
            break;
        case 3:
            if (func_020763dc(self, 1) != 0) {
                func_0206d614(self, 1, 2, func_020762d8(self, 2, -1, -1), 0x600);
                if (self->unk_9CA != 0 || self->unk_9C8 != 0) {
                    self->key     = 0x32;
                    self->timer   = 0x1E;
                    self->nextKey = 4;
                } else {
                    self->key++;
                }
            }
            break;
        case 4:
            if (func_020732b8(self, 1) != 0) {
                self->unk_9D0 = 1;
                self->key++;
            }
            break;
        case 5:
            func_02076124(self, 3);
            if (func_02067750(self->slots) != 0) {
                self->key = 0x1F;
            } else if (func_020669b0(self->slots) == 0) {
                self->key = 0x1E;
            } else {
                self->nextKey = 6;
                self->key     = 0x30;
            }
            break;
        case 6:
            self->key++;
            break;
        case 7:
            if (func_02067120(self->slots, self->slot) != 0) {
                self->key = 8;
            } else {
                self->key = 9;
            }
            break;
        case 8:
            switch (self->step) {
                case 0:
                    if (func_020765b8(self, 1) != 0) {
                        func_02076124(self, self->slot);
                        self->windows[0] = func_0208a12c(&data_02102044, 1, 0x18, 0xA8, func_020b5110(&data_02100e98, 0x6));
                        self->windows[1] = func_0208a12c(&data_02102044, 1, 0x18, 0xB8, func_020b5110(&data_02100e98, 0x7));
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_02076888(self, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_020765b8(self, 0) == 0) {
                        break;
                    }
                    if (func_02066678(self->slots) == 0) {
                        self->step = 0;
                        self->key  = 0x1F;
                        break;
                    }
                    if (self->unk_9B4 == 1) {
                        self->key++;
                    } else {
                        func_0206d614(self, 1, 2, func_020762d8(self, 2, -1, -1), 0x600);
                        self->key = 5;
                    }
                    self->step = 0;
                    break;
            }
            break;
        case 9:
            switch (self->step) {
                case 0:
                    if (func_020763dc(self, 0) == 0) {
                        break;
                    }
                    self->step++;
                case 1:
                    if (func_020765b8(self, 1) != 0) {
                        self->step = 0;
                        self->key  = 10;
                        if (func_02066678(self->slots) == 0) {
                            func_02076124(self, self->slot);
                            self->windows[0] =
                                func_0208a12c(&data_02102044, 1, 0x18, 0xA8, func_020b5110(&data_02100e98, 0x5));
                            self->key = 13;
                        }
                    }
                    break;
            }
            break;
        case 10:
            func_02076124(self, self->slot);
            self->windows[0] = func_0208a12c(&data_02102044, 1, 0x18, 0x9C, func_020b5110(&data_02100e98, 0x3));
            self->windows[1] = func_0208a12c(&data_02102044, 1, 0x18, 0xAC, func_020b5110(&data_02100e98, 0x1E));
            self->windows[2] = func_0208a12c(&data_02102044, 1, 0x18, 0xBC, func_020b5110(&data_02100e98, 0x1F));
            func_0206717c(self->slots, self->slot);
            func_02067e4c(self->bar, 1, 0x20, 0xD0, func_02067760(self->slots));
            data_020fdf08.unk_38 = 1;
            self->timer          = 0;
            self->key++;
            func_0207272c();
        case 11:
            if (func_0206717c(self->slots, self->slot) == 0) {
                self->timer++;
                func_020680ac(self->bar);
            } else {
                func_02068034(self->bar);
                data_020fdf08.unk_38 = 0;
                self->timer          = 0;
                self->key++;
            }
            break;
        case 12:
            func_0206686c(self->slots);
            func_02076124(self, self->slot);
            if (func_020667b8(self->slots) == 0) {
                self->windows[0] = func_0208a12c(&data_02102044, 1, 0x18, 0xA8, func_020b5110(&data_02100e98, 0x4));
            } else {
                self->windows[0] = func_0208a12c(&data_02102044, 1, 0x18, 0xA8, func_020b5110(&data_02100e98, 0x5));
            }
            self->key++;
            func_0209832c(&data_0211020c);
            func_02072748();
            func_02072764(&data_020f8fd8);
            break;
        case 13:
            if (func_020770c8(self, 0x78) != 0) {
                self->key++;
            }
            break;
        case 14:
            if (func_020765b8(self, 0) != 0) {
                func_0206d614(self, 1, 2, func_020762d8(self, 2, -1, -1), 0x600);
                self->key     = 0;
                self->nextKey = 0;
                self->mode    = 1;
                func_0206cdc8(self, 0x93);
                self->unk_9C8 = 1;
                self->redraw();
            }
            break;
        case 0x1E:
            if (func_0207720c(self, 0x19, 0x1A, 0x78) != 0) {
                func_02073214(self, 6);
                self->redraw();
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
        case 0x28:
            if (func_02077484(self) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x30:
            func_02076ba0(self);
            return 1;
        case 0x50:
            if (func_02076888(self, 1) == 0) {
                break;
            }
            self->key = self->nextKey;
        case 0x32:
            self->timer--;
            if (self->timer == 0) {
                self->key = self->nextKey;
            }
            break;
    }
    return 0;
}
}
