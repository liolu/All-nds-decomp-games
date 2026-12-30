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
u8 func_0200982c(void *);
void func_0209bb68(...);
s32 func_0206f3f4(Obj *, s32, s32, void *, void *, s32, void *);
s32 func_020839b0(void *, s32);
void func_02082960(void *, s32, s32, s32, s32, s32);
void func_020507a0(void *, s32, s32, s32);
void *func_0206e638(Obj *);
void func_0206e030(Obj *, s32, s32, u16 *, s32);
u16 *func_02076dd4(Obj *, s32, s32, s32);
void func_0206d7e4(Obj *, s32);
s32 func_0206dfbc(Obj *, s32);
s32 func_02074028(Obj *, s32);
s32 func_02077cf0(Obj *, s32, s32, s32);
s32 func_02082e08(void *, s32);
s32 func_02076ed8(Obj *, s32);
s32 func_020770b4(Obj *, s32);
void func_020731c0(s16 *, void *, void *, void *);
char *func_020b6594(void *, s32);
s32 func_02077bac(Obj *, u32);
void func_020c31b4(void);
void func_02073f84(Obj *, s8);
extern s32 data_020e26cc;
extern s32 data_020e26dc;
extern s32 data_020e2704;
extern void *data_020f85cc[];
extern char data_020f877c[];
extern u8 data_020fdc9a[];
extern s32 data_02100ddc;
extern s32 data_02105024;
extern s32 data_0210c074;
extern u8 data_021f4fb0;

s32 func_020740a0(Obj *self) {
    if (func_0200982c(data_020fdc9a) != 0) {
        func_0209bb68(data_020f877c, self->key);
    }
    switch (self->key) {
        case 0:
            if (self->unk_315 == 0) {
                if (func_0206f3f4(self, 1, 3, &data_020e2704, data_020f85cc[0], 1, &data_020e26cc) != 0) {
                } else {
                    break;
                }
            } else {
                if (func_0206f3f4(self, 1, 3, &data_020e2704, data_020f85cc[0], 1, &data_020e26cc) == 0) {
                    break;
                }
            }
            if (self->unk_9C8 != 0 || func_020839b0(&data_0210c074, 1) != 0) {
                self->key++;
            } else {
                func_02082960(&data_0210c074, 1, 4, 8, 1, 0xF);
                self->key = 10;
            }
            break;
        case 1:
            self->unk_9D0 = 0;
            func_020507a0(func_0206e638(self), 1, 0, 0x10);
            self->key++;
            break;
        case 2:
            if (self->unk_315 == 0) {
                if (func_0206f3f4(self, 1, 2, &data_020e2704, data_020f85cc[0], 1, &data_020e26dc) != 0) {
                } else {
                    break;
                }
            } else {
                if (func_0206f3f4(self, 1, 2, &data_020e2704, data_020f85cc[0], 1, &data_020e26dc) == 0) {
                    break;
                }
            }
            func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
            func_0206d7e4(self, 0x75);
            if (self->unk_9C8 == 0 && func_020839b0(&data_0210c074, 1) == 0) {
                func_02082960(&data_0210c074, 1, 4, 8, 0, 1);
            }
            data_021f4fb0 = 1;
            self->key++;
            break;
        case 3:
            if (func_0206dfbc(self, 2) == 0) {
                self->key += 2;
            } else {
                self->key++;
            }
            break;
        case 4:
            if (func_02074028(self, 1) != 0) {
                self->key++;
            }
            break;
        case 5:
            self->key = 0x30;
            break;
        case 6:
            if (func_02077cf0(self, 0x19, 0x1A, 0x78) != 0) {
                self->key = 0x30;
            }
            break;
        case 10:
            if (func_02082e08(&data_0210c074, 1) != 0) {
                self->key = 1;
            }
            break;
        case 0x1F:
            switch (self->step) {
                case 0:
                    if (func_02076ed8(self, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_020770b4(self, 1) != 0) {
                        {
                            void *a = func_020b6594(&data_02100ddc, 0x20);
                            void *b = func_020b6594(&data_02100ddc, 0x21);

                            func_020731c0(&self->windows[0], a, b, func_020b6594(&data_02100ddc, 0x22));
                        }
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_02077bac(self, 0x78) != 0) {
                        func_020c31b4();
                    }
                    break;
            }
            break;
        case 0x20:
            if (func_02077cf0(self, 0x1F, 0x20, 0x78) != 0) {
                func_02073f84(self, 0);
                self->redraw();
            }
            break;
        case 0x30:
            return 1;
    }
    return 0;
}
}
