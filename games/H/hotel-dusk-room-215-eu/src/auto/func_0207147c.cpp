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
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual s32 getCount();

    u8 unk_004[0x306 - 4];
    u8 step;
    u8 unk_307;
    u16 (*palette)[16];
    u8 unk_30C[0x4A0 - 0x30C];
    s32 selected;
};

typedef struct {
    s32 unk_00[4];
    void *palette;
} Tiles;

extern "C" {
Tiles *func_02080394(...);
u16 (*func_02004f84(...))[16];
void func_020c5bec(...);
void func_020c46fc(...);
extern s32 data_02100d78;

s32 func_0207147c(Obj *self) {
    if (self->selected == -1) {
        return 1;
    }
    switch (self->step) {
        case 0: {
            Tiles *tiles  = func_02080394(&data_02100d78, 0, 0xFF);
            self->palette = func_02004f84(0x200);
            func_020c5bec(tiles->palette, self->palette, 0x200);
            self->step++;
            return 0;
        }
        case 1: {
            u16 *colors = self->palette[self->selected % self->getCount()];
            s32 i;
            for (i = 0; i < 16; i++) {
                s32 r = colors[i] & 0x1F;
                s32 g = (colors[i] & 0x3E0) >> 5;
                s32 b = (colors[i] & 0x7C00) >> 10;
                r += 0x19;
                if (r > 0x1F) {
                    r = 0x1F;
                }
                colors[i] = r | (g << 5) | (b << 10);
            }
            func_020c46fc(self->palette, 0x200);
            self->step++;
            return 0;
        }
        case 2:
            return 0;
        case 3:
            self->step = 0;
            return 1;
    }
    return 1;
}
}
