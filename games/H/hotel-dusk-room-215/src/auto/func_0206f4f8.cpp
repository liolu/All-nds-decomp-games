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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual s32 isOpen();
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
    virtual s32 isDone();
    virtual void d37();
    virtual void setCursor(s16, s16);

    u8 unk_004[0x30C - 4];
    u8 file[0x4A0 - 0x30C];
    s32 selected;
    u8 step;
    u8 unk_4A5[0x4C0 - 0x4A5];
    s16 delay;
    u8 unk_4C2[0x4F7 - 0x4C2];
    u8 blink;
    u8 unk_4F8[0x63C - 0x4F8];
    s32 unk_63C;
    u8 unk_640[0x808 - 0x640];
    s32 unk_808;
    u8 unk_80C[6];
    s16 timer;
};

typedef struct {
    s16 x;
    s16 y;
} Point;

extern "C" {
s32 func_0206c5d8(...);
s32 func_0206e304(...);
void func_02081c40(...);
s32 func_020820e8(...);
void func_0206c94c(...);
s32 func_02070200(...);
s32 func_020700d0(...);
void func_02070280(...);
void func_0208e188(...);
extern Point data_020f80f8[];
extern s32 data_0210bc08;
extern s32 data_02107740;

s32 func_0206f4f8(Obj *self) {
    s32 ret = func_0206c5d8(self);

    switch (self->step) {
        case 0:
            if (func_0206e304(self, 1, 3, self->file) != 0) {
                if (self->selected != -1) {
                    self->setCursor(data_020f80f8[self->selected].x - 0x13, data_020f80f8[self->selected].y - 5);
                } else {
                    self->setCursor(0x200, 0x200);
                }
                func_02081c40(&data_0210bc08, 1, 4, 8, 1, 10);
                self->step++;
            }
            break;
        case 1:
            if (func_020820e8(&data_0210bc08, 1) != 0) {
                func_0206c94c(self, 0x75);
                self->step++;
            }
            break;
        case 2:
            if (func_02070200(self) != 0) {
                func_02081c40(&data_0210bc08, 1, 4, 8, 0, 5);
                self->step++;
            }
            break;
        case 3:
            if (self->isOpen() != 0) {
                self->step++;
            }
            break;
        case 4:
            if (func_020700d0(self) != 0) {
                func_02070280(self);
                self->step++;
            }
            break;
        case 5:
            if (self->isDone() != 0) {
                func_02070280(self);
                self->step++;
            }
            break;
        case 6:
            if (self->timer > 0) {
                self->timer--;
                if (self->timer == 0) {
                    func_02070280(self);
                }
            }
            if (self->delay > 0) {
                self->delay--;
            }
            break;
    }
    if (self->blink != 0 || self->unk_63C - 0x30 == self->unk_808) {
        func_0208e188(&data_02107740, 13, 0, 0xA7, 0xE7);
    }
    return ret;
}
}
