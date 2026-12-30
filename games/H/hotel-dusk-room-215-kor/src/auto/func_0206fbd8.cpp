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
};

typedef struct {
    s16 x;
    s16 y;
} Point;

extern "C" {
void func_0206d7e4(...);
void func_0206e608(...);
s32 func_0206edac(...);
void func_0206dc80(...);
extern Point data_020f7efc[];

void func_0206fbd8(Obj *self, s32 button) {
    if (self->mode != 0x14) {
        return;
    }
    switch (button) {
        case 0:
            func_0206d7e4(self, 0x76);
            break;
        case 1:
            func_0206d7e4(self, 0x77);
            break;
        case 2:
            func_0206d7e4(self, 0x78);
            func_0206e608(self);
            break;
        case 3:
            func_0206d7e4(self, 0x79);
            func_0206e608(self);
            break;
        case 6:
            func_0206d7e4(self, 0x7C);
            func_0206e608(self);
            break;
        case 4:
            if (func_0206edac(self) == 2) {
                return;
            }
            func_0206d7e4(self, 0x7A);
            func_0206e608(self);
            break;
        case 5:
            if (func_0206edac(self) != 0) {
                return;
            }
            func_0206d7e4(self, 0x7B);
            break;
        default:
            return;
    }
    self->redraw();
    func_0206dc80(self, data_020f7efc[button].x, data_020f7efc[button].y);
}
}
