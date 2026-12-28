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
s32 func_0206ccf8(Obj *, s32, void *);
void func_02075d88(Obj *, s32, s32, s32, s16, s16, s16, s16, s16);
s32 func_0206cc44(Obj *, s32, s32, s32);
void func_0204fe58(void *, s32, s32, s32);
void *func_0206d7a0(Obj *);
s32 func_0206caf4(Obj *, s32, s32, void *);
s32 func_02075f8c(Obj *, s32);
void func_0206d198(Obj *, s32, s32, u16 *, s32);
u16 *func_02075e88(Obj *, s32, s32, s32);
s32 func_02072e3c(Obj *, s32);
void func_02075cd4(Obj *, s32);
s32 func_020672b8(void *);
s32 func_02066518(void *);
s32 func_02066c88(void *, s32);
s32 func_02076168(Obj *, s32);
s32 func_020661e0(void *);
s16 func_02089d68(void *, s32, s32, s32, char *, ...);
char *func_020b4df0(void *, s32);
void func_020679b4(void *, s32, s32, s32, s32);
s32 func_02066aac(void *, s32);
s32 func_0206745c(void *, s32);
void func_020722b0(void);
void func_02067c14(void *);
s32 func_02066300(void *);
void func_02067b9c(void *);
void func_020722cc(void);
s32 func_02066320(void *);
void func_020661c0(void *);
s32 func_0206679c(void *);
void func_02066c40(void *, s32);
s32 func_020674cc(void *);
void func_0207744c(Obj *);
s32 func_02076d04(Obj *, s32);
void func_0201a4c0(void *, s32);
void func_0206c94c(Obj *, s32);
s32 func_0201a408(void *);
s32 func_020771f4(Obj *, s32);
s32 func_02066cf4(void *, s32);
s32 func_020672c8(void *);
void func_020663d4(void *);
s32 func_02076c78(Obj *, u32);
s32 func_02067504(void *, s32, s32);
s32 func_02076dbc(Obj *, s32, s32, s32);
void func_02072d98(Obj *, s8);
void func_020c334c(void);
s32 func_02077034(Obj *);
s32 func_02076750(Obj *);
extern void *data_020f8604[];
extern s32 data_020fd940;
extern Stage data_020fda08;
extern s32 data_02100998;
extern s32 data_02101b44;
extern s16 data_0211018c;

s32 func_02073c50(Obj *self) {
    switch (self->key) {
        case 0:
            switch (self->timer) {
                case 0:
                    func_0206ccf8(self, 3, data_020f8604[1]);
                    self->timer++;
                    break;
                case 1:
                    func_0206ccf8(self, 2, data_020f8604[0]);
                    self->timer++;
                    break;
                case 2:
                    func_02075d88(self, 3, 2, 0x1C, 0, 0, 0, 3, 0x17);
                    self->timer++;
                    break;
                case 3:
                    if (func_0206cc44(self, 1, 3, 3) != 0) {
                        self->timer = 0;
                        func_0204fe58(func_0206d7a0(self), 1, -8, 0x10);
                        self->key++;
                    }
                    break;
            }
            break;
        case 1:
            self->key++;
            break;
        case 2:
            if (func_0206caf4(self, 1, 2, data_020f8604[0]) != 0) {
                self->key++;
            }
            break;
        case 3:
            if (func_02075f8c(self, 1) != 0) {
                func_0206d198(self, 1, 2, func_02075e88(self, 2, -1, -1), 0x600);
                self->key++;
            }
            break;
        case 4:
            if (func_02072e3c(self, 1) != 0) {
                self->unk_9D0 = 1;
                self->key++;
            }
            break;
        case 5:
            func_02075cd4(self, 3);
            if (func_020672b8(self->slots) != 0) {
                self->key = 0x1F;
            } else if (func_02066518(self->slots) == 0) {
                self->key = 0x1E;
            } else {
                self->key     = 0x30;
                self->nextKey = 6;
            }
            break;
        case 6:
            if (func_02066c88(self->slots, self->slot) == 0) {
                func_0206d198(self, 1, 2, func_02075e88(self, 2, -1, -1), 0x600);
                self->key = 5;
            } else if (func_02076168(self, 1) != 0) {
                self->unk_9B4 = 1;
                self->key     = 9;
            }
            break;
        case 9:
            if (self->unk_9B4 == 1) {
                self->key = 10;
            } else if (func_02076168(self, 0) != 0) {
                func_0206d198(self, 1, 2, func_02075e88(self, 2, -1, -1), 0x600);
                self->key = 5;
            }
            break;
        case 10:
            if (func_020661e0(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            func_02075cd4(self, self->slot);
            if (self->nextKey == 0x14) {
                self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x18));
            } else {
                self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x9));
            }
            data_020fda08.unk_38 = 1;
            func_020679b4(self->bar, 1, 0x20, 0xB8, 0x20);
            if (self->nextKey == 0x14) {
                func_02066aac(self->slots, self->slot);
            } else {
                func_0206745c(self->slots, self->slot);
            }
            self->timer = 0;
            self->key++;
            func_020722b0();
        case 11:
            self->timer++;
            func_02067c14(self->bar);
            if (self->timer >= 0x20 && func_02066300(self->slots) == 0) {
                func_02067b9c(self->bar);
                self->key++;
            }
            break;
        case 12: {
            s32 failed;

            func_020722cc();
            failed = func_02066320(self->slots);
            func_020661c0(self->slots);
            data_020fda08.unk_38 = 0;
            self->timer          = 0;
            func_02075cd4(self, self->slot);
            if (func_020661e0(self->slots) == 0 || failed != 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            if (failed != 0) {
                if (self->nextKey == 0x14) {
                    self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x1A));
                } else {
                    self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0xC));
                }
                self->key     = 0x40;
                self->nextKey = 13;
                break;
            }
            if (func_0206679c(self->slots) != 0) {
                if (self->nextKey == 0x14) {
                    self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x1A));
                    func_02066c40(self->slots, self->slot);
                    self->key     = 0x40;
                    self->nextKey = 0x17;
                } else if (func_020674cc(self->slots) == 0) {
                    self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0xB));
                    self->key        = 0x40;
                    self->nextKey    = 0xD2;
                } else {
                    self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0xB));
                    self->key        = 0x40;
                    self->nextKey    = 0x14;
                }
                break;
            }
            func_0207744c(self);
            if (self->nextKey != 0x14 && func_020674cc(self->slots) != 0) {
                self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0xB));
                self->key        = 0x40;
                self->nextKey    = 0xC8;
                break;
            }
            if (self->nextKey == 0x14) {
                self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x19));
            } else {
                self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0xA));
            }
            self->unk_317 = 1;
            self->key     = 0x40;
            self->nextKey = 15;
            break;
        }
        case 13:
            if (func_02076168(self, 0) != 0) {
                func_0206d198(self, 1, 2, func_02075e88(self, 2, -1, -1), 0x600);
                self->key     = 5;
                self->nextKey = 0;
            }
            break;
        case 14:
            if (func_02076d04(self, 8) != 0) {
                self->key = 5;
            }
            break;
        case 15:
            if (func_02076168(self, 0) != 0) {
                func_0206d198(self, 1, 2, func_02075e88(self, 2, -1, -1), 0x600);
                if (self->unk_9C8 == 0) {
                    func_0201a4c0(&data_020fd940, data_0211018c);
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
            func_0206c94c(self, 0x93);
            self->unk_9C8 = 1;
            self->redraw();
            break;
        case 17:
            if (func_0201a408(&data_020fd940) != 0) {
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
                func_02066c40(self->slots, self->slot);
                self->key = 10;
            } else {
                self->key     = 0x40;
                self->nextKey = 13;
            }
            break;
        case 23:
            func_02075cd4(self, self->slot);
            self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x32));
            self->windows[1] = func_02089d68(&data_02101b44, 1, 0x18, 0xB8, func_020b4df0(&data_02100998, 0x33));
            self->key++;
            break;
        case 24:
            if (func_020771f4(self, 0) != 0) {
                if (func_020661e0(self->slots) == 0) {
                    self->key     = 0x3C;
                    self->nextKey = 0x1F;
                } else {
                    self->key     = 0x28;
                    self->nextKey = 0x19;
                }
            }
            break;
        case 25:
            func_02075cd4(self, self->slot);
            self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0x9C, func_020b4df0(&data_02100998, 0xF));
            self->windows[1] = func_02089d68(&data_02101b44, 1, 0x18, 0xAC, func_020b4df0(&data_02100998, 0x1E));
            self->windows[2] = func_02089d68(&data_02101b44, 1, 0x18, 0xBC, func_020b4df0(&data_02100998, 0x1F));
            func_02066cf4(self->slots, self->slot);
            func_020679b4(self->bar, 1, 0x20, 0xD0, func_020672c8(self->slots));
            data_020fda08.unk_38 = 1;
            self->timer          = 0;
            self->key++;
            break;
        case 26:
            if (func_02066cf4(self->slots, self->slot) == 0) {
                self->timer++;
                func_02067c14(self->bar);
            } else {
                func_02067b9c(self->bar);
                data_020fda08.unk_38 = 0;
                self->timer          = 0;
                self->key++;
            }
            break;
        case 27:
            func_020663d4(self->slots);
            func_02075cd4(self, self->slot);
            if (func_02066320(self->slots) == 0) {
                self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x10));
            } else {
                self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x11));
            }
            self->timer = 0;
            self->key++;
            break;
        case 28:
            if (func_02076c78(self, 0x78) != 0) {
                self->key++;
            }
            break;
        case 29:
            if (func_02076168(self, 0) != 0) {
                func_0206d198(self, 1, 2, func_02075e88(self, 2, -1, -1), 0x600);
                self->key = 0x64;
            }
            break;
        case 0x64:
            if (func_02075f8c(self, 1) != 0) {
                self->key = 5;
            }
            break;
        case 0xC8:
            if (func_020661e0(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            data_020fda08.unk_38 = 1;
            func_02075cd4(self, self->slot);
            self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x18));
            if (self->nextKey == 0xD2) {
                func_02067504(self->slots, self->slot, 0);
                func_0207744c(self);
            } else {
                func_02067504(self->slots, self->slot, 1);
            }
            func_020679b4(self->bar, 1, 0x20, 0xB8, func_020672c8(self->slots));
            data_020fda08.unk_38 = 1;
            self->timer          = 0;
            self->key++;
            break;
        case 0xC9:
            if (func_02067504(self->slots, self->slot, self->nextKey != 0xD2 ? 1 : 0) == 0) {
                self->timer++;
                func_02067c14(self->bar);
                break;
            }
            func_02067b9c(self->bar);
            data_020fda08.unk_38 = 0;
            if (func_020661e0(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            func_02075cd4(self, self->slot);
            self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x19));
            self->key        = 0x40;
            self->nextKey    = 15;
            break;
        case 0xD2:
            self->key = 0xC8;
            break;
        case 0x1E:
            if (func_02076dbc(self, 0x19, 0x1A, 0x78) != 0) {
                func_02072d98(self, 6);
                self->redraw();
            }
            break;
        case 0x1F:
            switch (self->step) {
                case 0:
                    if (func_02075f8c(self, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_02076168(self, 1) != 0) {
                        self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0x20));
                        self->windows[1] = func_02089d68(&data_02101b44, 1, 0x18, 0xB8, func_020b4df0(&data_02100998, 0x21));
                        self->windows[2] = func_02089d68(&data_02101b44, 1, 0x18, 0xC8, func_020b4df0(&data_02100998, 0x22));
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_02076c78(self, 0x78) != 0) {
                        func_020c334c();
                    }
                    break;
            }
            break;
        case 0x20:
            if (func_02076dbc(self, 0x1F, 0x20, 0x78) != 0) {
                func_02072d98(self, 0);
                self->redraw();
            }
            break;
        case 0x3C:
            if (func_02076168(self, 0) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x28:
            if (func_02077034(self) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x30:
            func_02076750(self);
            return 1;
        case 0x40:
            if (func_02076c78(self, 0x78) != 0) {
                self->key = self->nextKey;
            }
            break;
    }
    return 0;
}
}
