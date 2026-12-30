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
void func_020737e4(s16 *, void *, void *, void *);
s32 func_0206df10(Obj *, s32, void *);
void func_020772d4(Obj *, s32, s32, s32, s16, s16, s16, s16, s16);
s32 func_0206de5c(Obj *, s32, s32, s32);
void func_02050b04(void *, s32, s32, s32);
void *func_0206e9b8(Obj *);
s32 func_0206dd0c(Obj *, s32, s32, void *);
s32 func_020774d8(Obj *, s32);
void func_0206e3b0(Obj *, s32, s32, u16 *, s32);
u16 *func_020773d4(Obj *, s32, s32, s32);
s32 func_020745cc(Obj *, s32);
void func_020771c4(Obj *, s32);
s32 func_020681f0(void *);
s32 func_02067408(void *);
s32 func_02067bc0(void *, s32);
s32 func_020776b4(Obj *, s32);
s32 func_020670d0(void *);
s16 func_02073790(s32, s32, s32, char *, ...);
s16 func_0208b57c(void *, s32, s32, s32, char *, ...);
char *func_020b6de4(void *, s32);
void func_020688ec(void *, s32, s32, s32, s32);
s32 func_020679e4(void *, s32);
s32 func_02068394(void *, s32);
void func_020736cc(void);
void func_02068b4c(void *);
s32 func_020671f0(void *);
void func_02068ad4(void *);
void func_020736e8(void);
s32 func_02067210(void *);
void func_020670b0(void *);
s32 func_020676a8(void *);
void func_02067b78(void *, s32);
s32 func_02068404(void *);
void func_02078a40(Obj *);
s32 func_02078238(Obj *, s32);
void func_0201b134(void *, s32);
void func_0206db64(Obj *, s32);
s32 func_0201b07c(void *);
s32 func_020787e8(Obj *, s32);
s32 func_02067c2c(void *, s32);
s32 func_02068200(void *);
void func_020672c4(void *);
s32 func_020781ac(Obj *, u32);
s32 func_0206843c(void *, s32, s32);
s32 func_020782f0(Obj *, s32, s32, s32);
void func_02074528(Obj *, s8);
void func_020c54f4(void);
s32 func_020785c4(Obj *);
s32 func_02077c84(Obj *);
extern void *data_020faf0c[];
extern s32 data_02105024;
extern Stage data_02113694;
extern s32 data_02103e78;
extern Stage data_02100ee8;
extern s16 data_02100e20;

s32 func_02075320(Obj *self) {
    switch (self->key) {
        case 0:
            switch (self->timer) {
                case 0:
                    func_0206df10(self, 3, data_020faf0c[2]);
                    self->timer++;
                    break;
                case 1:
                    func_0206df10(self, 2, data_020faf0c[1]);
                    self->timer++;
                    break;
                case 2:
                    func_020772d4(self, 3, 2, 0x1C, 0, 0, 0, 3, 0x17);
                    self->timer++;
                    break;
                case 3:
                    if (func_0206de5c(self, 1, 3, 3) != 0) {
                        self->timer = 0;
                        func_02050b04(func_0206e9b8(self), 1, -8, 0x10);
                        self->key++;
                    }
                    break;
            }
            break;
        case 1:
            self->key++;
            break;
        case 2:
            if (func_0206dd0c(self, 1, 2, data_020faf0c[1]) != 0) {
                self->key++;
            }
            break;
        case 3:
            if (func_020774d8(self, 1) != 0) {
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                self->key++;
            }
            break;
        case 4:
            if (func_020745cc(self, 1) != 0) {
                self->unk_9D0 = 1;
                self->key++;
            }
            break;
        case 5:
            func_020771c4(self, 3);
            if (func_020681f0(self->slots) != 0) {
                self->key = 0x1F;
            } else if (func_02067408(self->slots) == 0) {
                self->key = 0x1E;
            } else {
                self->key     = 0x30;
                self->nextKey = 6;
            }
            break;
        case 6:
            if (func_02067bc0(self->slots, self->slot) == 0) {
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                self->key = 5;
            } else if (func_020776b4(self, 1) != 0) {
                self->unk_9B4 = 1;
                self->key     = 9;
            }
            break;
        case 9:
            if (self->unk_9B4 == 1) {
                self->key = 10;
            } else if (func_020776b4(self, 0) != 0) {
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                self->key = 5;
            }
            break;
        case 10:
            if (func_020670d0(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            func_020771c4(self, self->slot);
            if (self->nextKey == 0x14) {
                self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x18));
            } else {
                self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x9));
            }
            data_02100ee8.unk_38 = 1;
            func_020688ec(self->bar, 1, 0x20, 0xB8, 0x20);
            if (self->nextKey == 0x14) {
                func_020679e4(self->slots, self->slot);
            } else {
                func_02068394(self->slots, self->slot);
            }
            self->timer = 0;
            self->key++;
            func_020736cc();
        case 11:
            self->timer++;
            func_02068b4c(self->bar);
            if (self->timer >= 0x20 && func_020671f0(self->slots) == 0) {
                func_02068ad4(self->bar);
                self->key++;
            }
            break;
        case 12: {
            s32 failed;

            func_020736e8();
            failed = func_02067210(self->slots);
            func_020670b0(self->slots);
            data_02100ee8.unk_38 = 0;
            self->timer          = 0;
            func_020771c4(self, self->slot);
            if (func_020670d0(self->slots) == 0 || failed != 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            if (failed != 0) {
                if (self->nextKey == 0x14) {
                    self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x1A));
                } else {
                    self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0xC));
                }
                self->key     = 0x40;
                self->nextKey = 13;
                break;
            }
            if (func_020676a8(self->slots) != 0) {
                if (self->nextKey == 0x14) {
                    self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x1A));
                    func_02067b78(self->slots, self->slot);
                    self->key     = 0x40;
                    self->nextKey = 0x17;
                } else if (func_02068404(self->slots) == 0) {
                    self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0xB));
                    self->key        = 0x40;
                    self->nextKey    = 0xD2;
                } else {
                    self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0xB));
                    self->key        = 0x40;
                    self->nextKey    = 0x14;
                }
                break;
            }
            func_02078a40(self);
            if (self->nextKey != 0x14 && func_02068404(self->slots) != 0) {
                self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0xB));
                self->key        = 0x40;
                self->nextKey    = 0xC8;
                break;
            }
            if (self->nextKey == 0x14) {
                self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x19));
            } else {
                self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0xA));
            }
            self->unk_317 = 1;
            self->key     = 0x40;
            self->nextKey = 15;
            break;
        }
        case 13:
            if (func_020776b4(self, 0) != 0) {
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                self->key     = 5;
                self->nextKey = 0;
            }
            break;
        case 14:
            if (func_02078238(self, 8) != 0) {
                self->key = 5;
            }
            break;
        case 15:
            if (func_020776b4(self, 0) != 0) {
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                if (self->unk_9C8 == 0) {
                    func_0201b134(&data_02100e20, *(s16 *) &data_02113694);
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
            func_0206db64(self, 0x94);
            self->unk_9C8 = 1;
            self->redraw();
            break;
        case 17:
            if (func_0201b07c(&data_02100e20) != 0) {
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
                func_02067b78(self->slots, self->slot);
                self->key = 10;
            } else {
                self->key     = 0x40;
                self->nextKey = 13;
            }
            break;
        case 23:
            func_020771c4(self, self->slot);
            self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x32));
            self->key++;
            break;
        case 24:
            if (func_020787e8(self, 0) != 0) {
                if (func_020670d0(self->slots) == 0) {
                    self->key     = 0x3C;
                    self->nextKey = 0x1F;
                } else {
                    self->key     = 0x28;
                    self->nextKey = 0x19;
                }
            }
            break;
        case 25:
            func_020771c4(self, self->slot);
            {
                void *a = func_020b6de4(&data_02103e78, 0xF);
                void *b = func_020b6de4(&data_02103e78, 0x1E);

                func_020737e4(&self->windows[0], a, b, func_020b6de4(&data_02103e78, 0x1F));
            }
            func_02067c2c(self->slots, self->slot);
            func_020688ec(self->bar, 1, 0x20, 0xD0, func_02068200(self->slots));
            data_02100ee8.unk_38 = 1;
            self->timer          = 0;
            self->key++;
            break;
        case 26:
            if (func_02067c2c(self->slots, self->slot) == 0) {
                self->timer++;
                func_02068b4c(self->bar);
            } else {
                func_02068ad4(self->bar);
                data_02100ee8.unk_38 = 0;
                self->timer          = 0;
                self->key++;
            }
            break;
        case 27:
            func_020672c4(self->slots);
            func_020771c4(self, self->slot);
            if (func_02067210(self->slots) == 0) {
                self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x10));
            } else {
                self->windows[0] = func_02073790(1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x11));
            }
            self->timer = 0;
            self->key++;
            break;
        case 28:
            if (func_020781ac(self, 0x78) != 0) {
                self->key++;
            }
            break;
        case 29:
            if (func_020776b4(self, 0) != 0) {
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                self->key = 0x64;
            }
            break;
        case 0x64:
            if (func_020774d8(self, 1) != 0) {
                self->key = 5;
            }
            break;
        case 0xC8:
            if (func_020670d0(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            data_02100ee8.unk_38 = 1;
            func_020771c4(self, self->slot);
            self->windows[0] = func_0208b57c(&data_02105024, 1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x18));
            if (self->nextKey == 0xD2) {
                func_0206843c(self->slots, self->slot, 0);
                func_02078a40(self);
            } else {
                func_0206843c(self->slots, self->slot, 1);
            }
            func_020688ec(self->bar, 1, 0x20, 0xB8, func_02068200(self->slots));
            data_02100ee8.unk_38 = 1;
            self->timer          = 0;
            self->key++;
            break;
        case 0xC9:
            if (func_0206843c(self->slots, self->slot, self->nextKey != 0xD2 ? 1 : 0) == 0) {
                self->timer++;
                func_02068b4c(self->bar);
                break;
            }
            func_02068ad4(self->bar);
            data_02100ee8.unk_38 = 0;
            if (func_020670d0(self->slots) == 0) {
                self->key     = 0x3C;
                self->nextKey = 0x1F;
                break;
            }
            func_020771c4(self, self->slot);
            self->windows[0] = func_0208b57c(&data_02105024, 1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x19));
            self->key        = 0x40;
            self->nextKey    = 15;
            break;
        case 0xD2:
            self->key = 0xC8;
            break;
        case 0x1E:
            if (func_020782f0(self, 0x19, 0x1A, 0x78) != 0) {
                func_02074528(self, 6);
                self->redraw();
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
        case 0x3C:
            if (func_020776b4(self, 0) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x28:
            if (func_020785c4(self) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x30:
            func_02077c84(self);
            return 1;
        case 0x40:
            if (func_020781ac(self, 0x78) != 0) {
                self->key = self->nextKey;
            }
            break;
    }
    return 0;
}
}
