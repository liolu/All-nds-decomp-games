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
void func_020731c0(s16 *, void *, void *, void *);
s32 func_0206d98c(Obj *, s32, s32, void *);
void func_020507a0(void *, s32, s32, s32);
void *func_0206e638(Obj *);
s32 func_02076ed8(Obj *, s32);
void func_0206e030(Obj *, s32, s32, u16 *, s32);
u16 *func_02076dd4(Obj *, s32, s32, s32);
s32 func_02074028(Obj *, s32);
void func_02076c20(Obj *, s32);
s32 func_02067eb0(void *);
s32 func_020670e0(void *);
s32 func_02067880(void *, s32);
s32 func_020770b4(Obj *, s32);
s16 func_0208aa88(void *, s32, s32, s32, char *, ...);
char *func_020b6594(void *, s32);
s32 func_02077384(Obj *, s32);
s32 func_02066da8(void *);
s32 func_020678dc(void *, s32);
void func_020685ac(void *, s32, s32, s32, s32);
s32 func_02067ec0(void *);
void func_020730a4(void);
void func_0206880c(void *);
void func_02068794(void *);
void func_02066f9c(void *);
s32 func_02066ee8(void *);
void func_02099d88(void *);
void func_02098f04(void *);
void func_020730c0(void);
void func_020730dc(void *);
s16 func_0207316c(s32, s32, s32, void *);
extern u8 data_020f879c[];
s32 func_02077bac(Obj *, u32);
void func_0206d7e4(Obj *, s32);
s32 func_02077cf0(Obj *, s32, s32, s32);
void func_02073f84(Obj *, s8);
void func_020c31b4(void);
s32 func_02077f9c(Obj *);
void func_02077684(Obj *);
extern void *data_020f85cc[];
extern s32 data_02104afc;
extern Stage data_020fde48;
extern s32 data_02100ddc;
extern s32 data_02101f88;
extern s32 data_021105f8;

s32 func_02074500(Obj *self) {
    switch (self->key) {
        case 0:
            if (func_0206d98c(self, 1, 3, data_020f85cc[2]) != 0) {
                func_020507a0(func_0206e638(self), 1, -8, 0x10);
                self->key++;
            }
            break;
        case 1:
            self->key++;
            break;
        case 2:
            if (func_0206d98c(self, 1, 2, data_020f85cc[1]) != 0) {
                self->key++;
            }
            break;
        case 3:
            if (func_02076ed8(self, 1) != 0) {
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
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
            if (func_02074028(self, 1) != 0) {
                self->unk_9D0 = 1;
                self->key++;
            }
            break;
        case 5:
            func_02076c20(self, 3);
            if (func_02067eb0(self->slots) != 0) {
                self->key = 0x1F;
            } else if (func_020670e0(self->slots) == 0) {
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
            if (func_02067880(self->slots, self->slot) != 0) {
                self->key = 8;
            } else {
                self->key = 9;
            }
            break;
        case 8:
            switch (self->step) {
                case 0:
                    if (func_020770b4(self, 1) != 0) {
                        func_02076c20(self, self->slot);
                        self->windows[0] = func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x6));
                        self->windows[1] = func_0208aa88(&data_02101f88, 1, 0x14, 0xB8, func_020b6594(&data_02100ddc, 0x7));
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_02077384(self, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_020770b4(self, 0) == 0) {
                        break;
                    }
                    if (func_02066da8(self->slots) == 0) {
                        self->step = 0;
                        self->key  = 0x1F;
                        break;
                    }
                    if (self->unk_9B4 == 1) {
                        self->key++;
                    } else {
                        func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
                        self->key = 5;
                    }
                    self->step = 0;
                    break;
            }
            break;
        case 9:
            switch (self->step) {
                case 0:
                    if (func_02076ed8(self, 0) == 0) {
                        break;
                    }
                    self->step++;
                case 1:
                    if (func_020770b4(self, 1) != 0) {
                        self->step = 0;
                        self->key  = 10;
                        if (func_02066da8(self->slots) == 0) {
                            func_02076c20(self, self->slot);
                            self->windows[0] =
                                func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x5));
                            self->key = 13;
                        }
                    }
                    break;
            }
            break;
        case 10:
            func_02076c20(self, self->slot);
            {
                void *a = func_020b6594(&data_02100ddc, 0x3);
                void *b = func_020b6594(&data_02100ddc, 0x1E);

                func_020731c0(&self->windows[0], a, b, func_020b6594(&data_02100ddc, 0x1F));
            }
            func_020678dc(self->slots, self->slot);
            func_020685ac(self->bar, 1, 0x20, 0xD0, func_02067ec0(self->slots));
            data_020fde48.unk_38 = 1;
            self->timer          = 0;
            self->key++;
            func_020730a4();
        case 11:
            if (func_020678dc(self->slots, self->slot) == 0) {
                self->timer++;
                func_0206880c(self->bar);
            } else {
                func_02068794(self->bar);
                data_020fde48.unk_38 = 0;
                self->timer          = 0;
                self->key++;
            }
            break;
        case 12:
            func_02066f9c(self->slots);
            func_02076c20(self, self->slot);
            if (func_02066ee8(self->slots) == 0) {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x4));
            } else {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x5));
            }
            self->key++;
            func_02099d88(&data_021105f8);
            func_02098f04(&data_02104afc);
            func_020730c0();
            func_020730dc(data_020f879c);
            break;
        case 13:
            if (func_02077bac(self, 0x78) != 0) {
                self->key++;
            }
            break;
        case 14:
            if (func_020770b4(self, 0) != 0) {
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
                self->key     = 0;
                self->nextKey = 0;
                self->mode    = 1;
                func_0206d7e4(self, 0x94);
                self->unk_9C8 = 1;
                self->redraw();
            }
            break;
        case 0x1E:
            if (func_02077cf0(self, 0x19, 0x1A, 0x78) != 0) {
                func_02073f84(self, 6);
                self->redraw();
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
        case 0x28:
            if (func_02077f9c(self) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x30:
            func_02077684(self);
            return 1;
        case 0x50:
            if (func_02077384(self, 1) == 0) {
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
