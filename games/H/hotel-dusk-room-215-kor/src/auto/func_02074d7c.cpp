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
    u32 timer;
    u8 slot;
    u8 unk_315;
    u8 unk_316;
    u8 unk_317;
    u8 unk_318[8];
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
s32 func_0206db90(Obj *, s32, void *);
void func_02076cd4(Obj *, s32, s32, s32, s16, s16, s16, s16, s16);
s32 func_0206dadc(Obj *, s32, s32, s32);
void func_020507a0(void *, s32, s32, s32);
void *func_0206e638(Obj *);
s32 func_0206d98c(Obj *, s32, s32, void *);
s32 func_02076ed8(Obj *, s32);
void func_0206e030(Obj *, s32, s32, u16 *, s32);
u16 *func_02076dd4(Obj *, s32, s32, s32);
s32 func_02074028(Obj *, s32);
void func_02076c20(Obj *, s32);
s32 func_02067eb0(void *);
s32 func_020670e0(void *);
s32 func_02067880(void *, s32);
s32 func_020770b4(Obj *, s32);
s32 func_02066da8(void *);
s16 func_0207316c(s32, s32, s32, char *, ...);
s16 func_0208aa88(void *, s32, s32, s32, char *, ...);
char *func_020b6594(void *, s32);
void func_020685ac(void *, s32, s32, s32, s32);
s32 func_020676a4(void *, s32);
s32 func_02068054(void *, s32);
void func_020730a4(void);
void func_0206880c(void *);
s32 func_02066ec8(void *);
void func_02068794(void *);
void func_020730c0(void);
s32 func_02066ee8(void *);
void func_02066d88(void *);
s32 func_02067380(void *);
void func_02067838(void *, s32);
s32 func_020680c4(void *);
void func_02078418(Obj *);
s32 func_02077c38(Obj *, s32);
void func_0201aabc(void *, s32);
void func_0206d7e4(Obj *, s32);
s32 func_0201aa04(void *);
s32 func_020781c0(Obj *, s32);
s32 func_020678ec(void *, s32);
s32 func_02067ec0(void *);
void func_02066f9c(void *);
s32 func_02077bac(Obj *, u32);
s32 func_020680fc(void *, s32, s32);
s32 func_02077cf0(Obj *, s32, s32, s32);
void func_02073f84(Obj *, s8);
void func_020c31b4(void);
s32 func_02077f9c(Obj *);
s32 func_02077684(Obj *);
extern void *data_020f85cc[];
extern s32 data_02101f88;
extern Stage data_021105f8;
extern s32 data_02100ddc;
extern Stage data_020fde48;
extern s16 data_020fdd80;

s32 func_02074d7c(Obj *self) {
    switch (self->key) {
        case 0:
            switch (self->timer) {
                case 0:
                    func_0206db90(self, 3, data_020f85cc[2]);
                    self->timer++;
                    break;
                case 1:
                    func_0206db90(self, 2, data_020f85cc[1]);
                    self->timer++;
                    break;
                case 2:
                    func_02076cd4(self, 3, 2, 0x1C, 0, 0, 0, 3, 0x17);
                    self->timer++;
                    break;
                case 3:
                    if (func_0206dadc(self, 1, 3, 3) != 0) {
                        self->timer = 0;
                        func_020507a0(func_0206e638(self), 1, -8, 0x10);
                        self->key++;
                    }
                    break;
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
                self->key++;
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
                self->key     = 0x30;
                self->nextKey = 6;
            }
            break;
        case 6:
            if (func_02067880(self->slots, self->slot) == 0) {
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
                self->key = 5;
            } else if (func_020770b4(self, 1) != 0) {
                self->unk_9B4 = 1;
                self->key     = 9;
            }
            break;
        case 9:
            if (self->unk_9B4 == 1) {
                self->key = 10;
            } else if (func_020770b4(self, 0) != 0) {
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
                self->key = 5;
            }
            break;
        case 10:
            if (func_02066da8(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            func_02076c20(self, self->slot);
            if (self->nextKey == 0x14) {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x18));
            } else {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x9));
            }
            data_020fde48.unk_38 = 1;
            func_020685ac(self->bar, 1, 0x20, 0xB8, 0x20);
            if (self->nextKey == 0x14) {
                func_020676a4(self->slots, self->slot);
            } else {
                func_02068054(self->slots, self->slot);
            }
            self->timer = 0;
            self->key++;
            func_020730a4();
        case 11:
            self->timer++;
            func_0206880c(self->bar);
            if (self->timer >= 0x20 && func_02066ec8(self->slots) == 0) {
                func_02068794(self->bar);
                self->key++;
            }
            break;
        case 12: {
            s32 failed;

            func_020730c0();
            failed = func_02066ee8(self->slots);
            func_02066d88(self->slots);
            data_020fde48.unk_38 = 0;
            self->timer          = 0;
            func_02076c20(self, self->slot);
            if (func_02066da8(self->slots) == 0 || failed != 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            if (failed != 0) {
                if (self->nextKey == 0x14) {
                    self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x1A));
                } else {
                    self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0xC));
                }
                self->key     = 0x40;
                self->nextKey = 13;
                break;
            }
            if (func_02067380(self->slots) != 0) {
                if (self->nextKey == 0x14) {
                    self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x1A));
                    func_02067838(self->slots, self->slot);
                    self->key     = 0x40;
                    self->nextKey = 0x17;
                } else if (func_020680c4(self->slots) == 0) {
                    self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0xB));
                    self->key        = 0x40;
                    self->nextKey    = 0xD2;
                } else {
                    self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0xB));
                    self->key        = 0x40;
                    self->nextKey    = 0x14;
                }
                break;
            }
            func_02078418(self);
            if (self->nextKey != 0x14 && func_020680c4(self->slots) != 0) {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0xB));
                self->key        = 0x40;
                self->nextKey    = 0xC8;
                break;
            }
            if (self->nextKey == 0x14) {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x19));
            } else {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0xA));
            }
            self->unk_317 = 1;
            self->key     = 0x40;
            self->nextKey = 15;
            break;
        }
        case 13:
            if (func_020770b4(self, 0) != 0) {
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
                self->key     = 5;
                self->nextKey = 0;
            }
            break;
        case 14:
            if (func_02077c38(self, 8) != 0) {
                self->key = 5;
            }
            break;
        case 15:
            if (func_020770b4(self, 0) != 0) {
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
                if (self->unk_9C8 == 0) {
                    func_0201aabc(&data_020fdd80, *(s16 *) &data_021105f8);
                    self->key = 0x11;
                } else {
                    self->key++;
                }
            }
            break;
        case 16:
            self->key     = 0;
            self->nextKey = 0;
            self->mode    = 1;
            func_0206d7e4(self, 0x94);
            self->unk_9C8 = 1;
            self->redraw();
            break;
        case 17:
            if (func_0201aa04(&data_020fdd80) != 0) {
                self->key = 0x10;
            }
            break;
        case 20:
            self->key++;
            break;
        case 21:
            self->unk_9B4 = 1;
            self->key++;
            break;
        case 22:
            if (self->unk_9B4 == 1) {
                func_02067838(self->slots, self->slot);
                self->key = 10;
            } else {
                self->key     = 0x40;
                self->nextKey = 13;
            }
            break;
        case 23:
            func_02076c20(self, self->slot);
            self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x32));
            self->key++;
            break;
        case 24:
            if (func_020781c0(self, 0) != 0) {
                if (func_02066da8(self->slots) == 0) {
                    self->key     = 0x3C;
                    self->nextKey = 0x1F;
                } else {
                    self->key     = 0x28;
                    self->nextKey = 0x19;
                }
            }
            break;
        case 25:
            func_02076c20(self, self->slot);
            {
                void *a = func_020b6594(&data_02100ddc, 0xF);
                void *b = func_020b6594(&data_02100ddc, 0x1E);

                func_020731c0(&self->windows[0], a, b, func_020b6594(&data_02100ddc, 0x1F));
            }
            func_020678ec(self->slots, self->slot);
            func_020685ac(self->bar, 1, 0x20, 0xD0, func_02067ec0(self->slots));
            data_020fde48.unk_38 = 1;
            self->timer          = 0;
            self->key++;
            break;
        case 26:
            if (func_020678ec(self->slots, self->slot) == 0) {
                self->timer++;
                func_0206880c(self->bar);
            } else {
                func_02068794(self->bar);
                data_020fde48.unk_38 = 0;
                self->timer          = 0;
                self->key++;
            }
            break;
        case 27:
            func_02066f9c(self->slots);
            func_02076c20(self, self->slot);
            if (func_02066ee8(self->slots) == 0) {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x10));
            } else {
                self->windows[0] = func_0207316c(1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x11));
            }
            self->timer = 0;
            self->key++;
            break;
        case 28:
            if (func_02077bac(self, 0x78) != 0) {
                self->key++;
            }
            break;
        case 29:
            if (func_020770b4(self, 0) != 0) {
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
                self->key = 0x64;
            }
            break;
        case 0x64:
            if (func_02076ed8(self, 1) != 0) {
                self->key = 5;
            }
            break;
        case 0xC8:
            if (func_02066da8(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            data_020fde48.unk_38 = 1;
            func_02076c20(self, self->slot);
            self->windows[0] = func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x18));
            if (self->nextKey == 0xD2) {
                func_020680fc(self->slots, self->slot, 0);
                func_02078418(self);
            } else {
                func_020680fc(self->slots, self->slot, 1);
            }
            func_020685ac(self->bar, 1, 0x20, 0xB8, func_02067ec0(self->slots));
            data_020fde48.unk_38 = 1;
            self->timer          = 0;
            self->key++;
            break;
        case 0xC9:
            if (func_020680fc(self->slots, self->slot, self->nextKey != 0xD2 ? 1 : 0) == 0) {
                self->timer++;
                func_0206880c(self->bar);
                break;
            }
            func_02068794(self->bar);
            data_020fde48.unk_38 = 0;
            if (func_02066da8(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            func_02076c20(self, self->slot);
            self->windows[0] = func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x19));
            self->key        = 0x40;
            self->nextKey    = 15;
            break;
        case 0xD2:
            self->key = 0xC8;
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
        case 0x3C:
            if (func_020770b4(self, 0) != 0) {
                self->key = self->nextKey;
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
        case 0x40:
            if (func_02077bac(self, 0x78) != 0) {
                self->key = self->nextKey;
            }
            break;
    }
    return 0;
}
}
