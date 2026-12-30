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
u8 func_020098e8(void *);
void func_0209bc04(...);
s32 func_0206f774(Obj *, s32, s32, void *, void *, s32, void *);
s32 func_020844a4(void *, s32);
void func_02083454(void *, s32, s32, s32, s32, s32);
void func_02050b04(void *, s32, s32, s32);
void *func_0206e9b8(Obj *);
void func_0206e3b0(Obj *, s32, s32, u16 *, s32);
u16 *func_020773d4(Obj *, s32, s32, s32);
void func_0206db64(Obj *, s32);
s32 func_0206e33c(Obj *, s32);
s32 func_020745cc(Obj *, s32);
s32 func_020782f0(Obj *, s32, s32, s32);
s32 func_020838fc(void *, s32);
s32 func_020774d8(Obj *, s32);
s32 func_020776b4(Obj *, s32);
void func_020737e4(s16 *, void *, void *, void *);
char *func_020b6de4(void *, s32);
s32 func_020781ac(Obj *, u32);
void func_020c54f4(void);
void func_02074528(Obj *, s8);
extern s32 data_020e44a8;
extern s32 data_020e44b8;
extern s32 data_020e44e0;
extern void *data_020faf0c[];
extern char data_020fb0d0[];
extern u8 data_02100d3a[];
extern s32 data_02103e78;
extern s32 data_02105024;
extern s32 data_0210f110;
extern u8 data_021f8050;

s32 func_02074644(Obj *self) {
    if (func_020098e8(data_02100d3a) != 0) {
        func_0209bc04(data_020fb0d0, self->key);
    }
    switch (self->key) {
        case 0:
            if (self->unk_315 == 0) {
                if (func_0206f774(self, 1, 3, &data_020e44e0, data_020faf0c[0], 1, &data_020e44a8) != 0) {
                } else {
                    break;
                }
            } else {
                if (func_0206f774(self, 1, 3, &data_020e44e0, data_020faf0c[0], 1, &data_020e44a8) == 0) {
                    break;
                }
            }
            if (self->unk_9C8 != 0 || func_020844a4(&data_0210f110, 1) != 0) {
                self->key++;
            } else {
                func_02083454(&data_0210f110, 1, 4, 8, 1, 0xF);
                self->key = 10;
            }
            break;
        case 1:
            self->unk_9D0 = 0;
            func_02050b04(func_0206e9b8(self), 1, 0, 0x10);
            self->key++;
            break;
        case 2:
            if (self->unk_315 == 0) {
                if (func_0206f774(self, 1, 2, &data_020e44e0, data_020faf0c[0], 1, &data_020e44b8) != 0) {
                } else {
                    break;
                }
            } else {
                if (func_0206f774(self, 1, 2, &data_020e44e0, data_020faf0c[0], 1, &data_020e44b8) == 0) {
                    break;
                }
            }
            func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
            func_0206db64(self, 0x75);
            if (self->unk_9C8 == 0 && func_020844a4(&data_0210f110, 1) == 0) {
                func_02083454(&data_0210f110, 1, 4, 8, 0, 1);
            }
            data_021f8050 = 1;
            self->key++;
            break;
        case 3:
            if (func_0206e33c(self, 2) == 0) {
                self->key += 2;
            } else {
                self->key++;
            }
            break;
        case 4:
            if (func_020745cc(self, 1) != 0) {
                self->key++;
            }
            break;
        case 5:
            self->key = 0x30;
            break;
        case 6:
            if (func_020782f0(self, 0x19, 0x1A, 0x78) != 0) {
                self->key = 0x30;
            }
            break;
        case 10:
            if (func_020838fc(&data_0210f110, 1) != 0) {
                self->key = 1;
            }
            break;
        case 0x1F:
            switch (self->step) {
                case 0:
                    if (func_020774d8(self, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_020776b4(self, 1) != 0) {
                        {
                            void *a = func_020b6de4(&data_02103e78, 0x20);
                            void *b = func_020b6de4(&data_02103e78, 0x21);

                            func_020737e4(&self->windows[0], a, b, func_020b6de4(&data_02103e78, 0x22));
                        }
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_020781ac(self, 0x78) != 0) {
                        func_020c54f4();
                    }
                    break;
            }
            break;
        case 0x20:
            if (func_020782f0(self, 0x1F, 0x20, 0x78) != 0) {
                func_02074528(self, 0);
                self->redraw();
            }
            break;
        case 0x30:
            return 1;
    }
    return 0;
}
}
