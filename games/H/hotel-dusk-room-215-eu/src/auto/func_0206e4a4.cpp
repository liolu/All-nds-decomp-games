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
    virtual void show(u8);
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void clear();

    u8 unk_04;
    u8 step;
    u8 unk_06[0xA];
    s32 unk_10;
};

extern "C" {
void func_02083454(...);
void func_02095b84(...);
void func_02096474(...);
s32 func_020838fc(...);
s32 func_0206e994(...);
s32 func_02082d64(...);
s32 func_020964c8(...);
extern s32 data_0210f110;
extern s32 data_02113544;
extern s32 data_020fa798;

s32 func_0206e4a4(Obj *self, s32 screen, s32 wait) {
    switch (self->step) {
        case 0: {
            s32 *layers;
            func_02083454(&data_0210f110, screen, 4, 0x18, 1, 1);
            func_02083454(&data_0210f110, screen, 4, 0x18, 0, 0x14);
            self->clear();
            layers = (s32 *) (s32) &data_02113544;
            func_02095b84(layers, screen, 2, &data_020fa798, 4, 1, 0);
            func_02096474(layers, screen, 2);
            self->step++;
            break;
        }
        case 1:
            if (func_020838fc(&data_0210f110, screen) != 0) {
                self->step++;
            }
            break;
        case 2:
            if (func_0206e994(self) == 0) {
                if (self->unk_10 == 0x94) {
                    self->show(2);
                } else {
                    self->show(1 - screen);
                }
            }
            self->step++;
            break;
        case 3:
            if (func_02082d64(&data_0210f110, 0) != 0 && func_02082d64(&data_0210f110, 1) != 0) {
                self->step++;
            }
            break;
        case 4:
            if (wait == 0) {
                return 1;
            }
            if (wait != 0 && func_020964c8(&data_02113544, screen, 2) != 0) {
                break;
            }
            self->step = 0;
            return 1;
        default:
            self->step = 1;
            break;
    }
    return 0;
}
}
