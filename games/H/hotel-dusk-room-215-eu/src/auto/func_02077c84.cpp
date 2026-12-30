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
    u8 unk_308[3];
    u8 active;
    u8 unk_30C;
    u8 step;
    u8 skipOpen;
    u8 unk_30F;
    s32 timer;
    u8 slot;
    u8 unk_315;
    u8 action;
    u8 unk_317[9];
    u8 slots[0x444 - 0x320];
    u8 bar[0x9B4 - 0x444];
    u8 unk_9B4;
    u8 unk_9B5[0x9C2 - 0x9B5];
    s16 windows[3];
    s16 unk_9C8;
    s16 unk_9CA;
    s32 cursor;
    u8 unk_9D0;
};

extern "C" {
void func_020771c4(Obj *, s32);
s32 func_020098f0(void *, void *);
s32 func_02067bc0(void *, s32);
void func_02009fc0(void *, s32);
void func_0206e3b0(Obj *, s32, s32, u16 *, s32);
u16 *func_020773d4(Obj *, s32, s32, s32);
s32 func_020776b4(Obj *, s32);
void func_0207843c(Obj *, s32);
s32 func_02077984(Obj *, s32);
s32 func_020670d0(void *);
extern u8 data_02100d3a[];
extern s32 data_02101140;
extern s32 data_021f8128;
extern s32 data_021f8138;
extern s32 data_021f8148;

s32 func_02077c84(Obj *self) {
    switch (self->step) {
        case 0:
            func_020771c4(self, 3);
            self->action = 0;
            self->cursor = self->slot = 0xFF;
            self->step++;
            break;
        case 1:
            if (func_020098f0(data_02100d3a, &data_021f8128) != 0) {
                if (self->mode != 3 && func_02067bc0(self->slots, 0) == 0) {
                    func_02009fc0(&data_02101140, 2);
                    break;
                }
                self->action = 2;
                self->cursor = self->slot = 0;
            } else if (func_020098f0(data_02100d3a, &data_021f8138) != 0) {
                if (self->mode != 3 && func_02067bc0(self->slots, 1) == 0) {
                    func_02009fc0(&data_02101140, 2);
                    break;
                }
                self->action = 2;
                self->cursor = self->slot = 1;
            } else if (func_020098f0(data_02100d3a, &data_021f8148) != 0) {
                if (self->mode != 3 && func_02067bc0(self->slots, 2) == 0) {
                    func_02009fc0(&data_02101140, 2);
                    break;
                }
                self->action = 2;
                self->cursor = self->slot = 2;
            } else {
                break;
            }
            if (self->action != 2) {
                func_02009fc0(&data_02101140, 1);
            } else {
                func_02009fc0(&data_02101140, 0);
            }
            self->step++;
            break;
        case 2:
            switch (self->slot) {
                default:
                    func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                    break;
                case 0:
                    func_0206e3b0(self, 1, 2, func_020773d4(self, 2, 0x16, 0x19), 0x600);
                    break;
                case 1:
                    func_0206e3b0(self, 1, 2, func_020773d4(self, 2, 0x12, 0x15), 0x600);
                    break;
                case 2:
                    func_0206e3b0(self, 1, 2, func_020773d4(self, 2, 0xE, 0x11), 0x600);
                    break;
            }
            if (self->action != 2) {
                self->step--;
            } else {
                self->step++;
            }
            break;
        case 3:
            if (self->skipOpen != 0 || func_020776b4(self, 1) != 0) {
                self->step++;
            }
            break;
        case 4:
            func_020771c4(self, 3);
            func_0207843c(self, self->slot);
            self->step++;
            break;
        case 5:
            if (self->active == 1) {
                if (func_020098f0(data_02100d3a, &data_021f8128) != 0) {
                    if (self->mode != 3 && func_02067bc0(self->slots, 0) == 0) {
                        func_02009fc0(&data_02101140, 2);
                        break;
                    }
                    self->action = 2;
                    self->slot   = 0;
                    self->step   = 2;
                    func_02009fc0(&data_02101140, 1);
                    break;
                }
                if (func_020098f0(data_02100d3a, &data_021f8138) != 0) {
                    if (self->mode != 3 && func_02067bc0(self->slots, 1) == 0) {
                        func_02009fc0(&data_02101140, 2);
                        break;
                    }
                    self->action = 2;
                    self->slot   = 1;
                    self->step   = 2;
                    func_02009fc0(&data_02101140, 1);
                    break;
                }
                if (func_020098f0(data_02100d3a, &data_021f8148) != 0) {
                    if (self->mode != 3 && func_02067bc0(self->slots, 2) == 0) {
                        func_02009fc0(&data_02101140, 2);
                        break;
                    }
                    self->action = 2;
                    self->slot   = 2;
                    self->step   = 2;
                    func_02009fc0(&data_02101140, 1);
                    break;
                }
            }
            if (func_02077984(self, 0) != 0) {
                if (self->unk_9B4 == 1) {
                    self->step += 2;
                } else {
                    self->step++;
                }
            }
            break;
        case 6:
            if (func_020776b4(self, 0) != 0) {
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                self->step = 1;
            }
            break;
        case 7:
            if (func_020776b4(self, 0) != 0) {
                self->step++;
            }
            break;
        case 8:
            self->key    = self->nextKey;
            self->step   = 0;
            self->action = 0;
            if (func_020670d0(self->slots) == 0) {
                self->key = 0x1F;
            } else {
                return 1;
            }
            break;
    }
    return 0;
}
}
