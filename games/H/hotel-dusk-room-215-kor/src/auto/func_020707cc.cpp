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
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual s32 getSpeed();

    u8 unk_004[0x305 - 4];
    u8 mode;
    u8 unk_306[0x32C - 0x306];
    u8 *flags;
    s32 count;
    s32 pages;
    u8 unk_338;
    u8 repeating;
    u8 unk_33A[0x49C - 0x33A];
    s32 found;
    s32 selected;
    u8 step;
    u8 unk_4A5[0x4AC - 0x4A5];
    s32 page;
    u8 unk_4B0[0x4C0 - 0x4B0];
    s16 delay;
    u8 unk_4C2[0x4F4 - 0x4C2];
    u8 leftHeld;
    u8 rightHeld;
    u8 canGoUp;
    u8 canGoDown;
    s32 speed;
    u8 unk_4FC[0x810 - 0x4FC];
    u8 up;
    u8 down;
    s16 holdTimer;
    s16 repeats;
};

extern "C" {
s32 func_02009834(void *, void *);
s32 func_020097c8(void *, void *);
void *func_02072640(Obj *);
void func_02058fc8(void *, s32);
void func_02071fcc(Obj *, s32);
void func_02009f04(void *, s32);
void func_020722a8(Obj *, s32);
void func_020723b8(Obj *, s32);
void func_0207109c(Obj *);
void func_02070ef4(Obj *);
s16 func_0206edac(Obj *);
s32 func_0206d7e4(Obj *, s32);
extern u8 data_020fdc9a[];
extern s32 data_021f4f44;
extern s32 data_021f4f54;
extern s32 data_021f4f64;
extern s32 data_021f4f74;
extern s32 data_020fe0a0;

void func_020707cc(Obj *self, s32 button) {
    if (self->step <= 2) {
        return;
    }
    self->up   = 0;
    self->down = 0;
    if (func_02009834(data_020fdc9a, &data_021f4f54) != 0 && self->pages > 1) {
        func_02058fc8(func_02072640(self), -1);
        func_02071fcc(self, 0);
        self->canGoDown = 0;
        self->canGoUp   = 0;
        func_02009f04(&data_020fe0a0, 4);
        if (self->leftHeld != 0) {
            return;
        }
        func_020722a8(self, 2);
        self->leftHeld  = 1;
        self->holdTimer = 10;
        return;
    }
    if (func_02009834(data_020fdc9a, &data_021f4f64) != 0 && self->pages > 1) {
        func_02058fc8(func_02072640(self), -1);
        func_02071fcc(self, 1);
        self->canGoDown = 0;
        self->canGoUp   = 0;
        func_02009f04(&data_020fe0a0, 4);
        if (self->rightHeld != 0) {
            return;
        }
        func_020723b8(self, 2);
        self->rightHeld = 1;
        self->holdTimer = 10;
        return;
    }
    if (func_02009834(data_020fdc9a, &data_021f4f74) != 0 && self->canGoUp != 0) {
        self->step      = 5;
        self->speed     = -self->getSpeed();
        self->up        = 1;
        self->down      = 0;
        self->repeating = 1;
        func_0207109c(self);
        func_02009f04(&data_020fe0a0, 7);
    } else if (func_02009834(data_020fdc9a, &data_021f4f44) != 0 && self->canGoDown != 0) {
        self->step      = 5;
        self->speed     = self->getSpeed();
        self->down      = 1;
        self->up        = 0;
        self->repeating = 1;
        func_0207109c(self);
        func_02009f04(&data_020fe0a0, 7);
    } else if (self->repeating != 0 && func_020097c8(data_020fdc9a, &data_021f4f74) != 0 && self->canGoUp != 0) {
        self->repeats++;
        self->up    = 1;
        self->down  = 0;
        self->step  = 5;
        self->speed = -self->getSpeed();
    } else if (self->repeating != 0 && func_020097c8(data_020fdc9a, &data_021f4f44) != 0 && self->canGoDown != 0) {
        self->repeats++;
        self->down  = 1;
        self->up    = 0;
        self->step  = 5;
        self->speed = self->getSpeed();
    } else if (self->repeating != 0) {
        self->repeating = 0;
        self->down      = 0;
        self->up        = 0;
        self->repeats   = 0;
        func_0207109c(self);
    }
    if (button == -1) {
        return;
    }
    switch (self->mode) {
        case 0x76:
        case 0x77:
            if (button > 0x17) {
                return;
            }
            break;
    }
    if (button >= 0x10 && button <= 0x20) {
        s32 index = button - 0x10 + self->page * 8;
        if (index < 0 || index > self->found) {
            return;
        }
        if (self->flags[index] != 0) {
            self->selected = index;
        }
        func_02070ef4(self);
        return;
    }
    if (self->delay > 0) {
        return;
    }
    switch (button) {
        case 5:
            if (func_0206edac(self) == 2) {
                return;
            }
            func_0206d7e4(self, 0x7A);
            break;
        case 6:
            if (func_0206edac(self) != 0) {
                return;
            }
            if (self->mode == 0x7B) {
                return;
            }
            func_0206d7e4(self, 0x7B);
            self->selected = -1;
            break;
        default:
            return;
    }
    self->redraw();
}
}
