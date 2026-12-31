/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[4];
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 padC[0x18 - 0xC];
} Button;

class Obj {
public:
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
    virtual s32 v10(s32);
    virtual s32 v11(s32);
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
    virtual s32 v26();
    virtual void v27(s32, s32, s32);
    u8 pad4[0x5C - 4];
    s32 page;
    u8 pad60[0x2F0 - 0x60];
    Button *buttons;
};

extern "C" {
extern u8 data_021b19e0[];
void func_0202fc70(void *, s32 *, s32 *, s32 *, u16 *, u16 *);

s32 func_02075b1c(Obj *self) {
    s32 touch;
    s32 press;
    s32 release;
    u16 px;
    u16 py;
    s32 count;
    s32 i;
    s32 first;
    s32 mode;

    if (self->buttons == 0) {
        return -1;
    }
    func_0202fc70(data_021b19e0, &touch, &press, &release, &px, &py);
    mode = self->v26();
    if (press != 0) {
        count = self->v10(self->page);
        first = self->v11(self->page);
        if (mode != 0 && mode == 1) {
            for (i = 0; i < count; i++) {
                s32 n = first + i;
                Button *b = &self->buttons[n];
                u16 w = b->w;
                u16 x = b->x;
                s32 h = b->h;

                if (px > (s32) (x - ((u32) w >> 1)) && px < x + w / 2 && py > b->y && py < b->y + h) {
                    return n;
                }
            }
        } else {
            for (i = 0; i < count; i++) {
                s32 n = first + i;
                Button *b = &self->buttons[n];
                u16 w = b->w;
                u16 x = b->x;
                u16 h = b->h;

                if (px > x - w / 2 && px < (s32) (x + ((u32) w >> 1)) && py > b->y - h / 2 && py < b->y + h / 2) {
                    return n;
                }
            }
        }
    }
    self->v27(press, px, py);
    return -1;
}
}
