/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Item { u8 pad[0x9A0]; };
struct Sub { u8 pad[0xA48]; s32 state; };

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v4();
    u8 pad[0x420 - 4];
    Item items[3];
    u8 pad2[0x2104 - 0x420 - 3 * 0x9A0];
    Sub *sub;
    s32 index;
    u32 state;
};

extern "C" {
void *_Znwm(s32);
void func_02082154(void *, s32, s32, s32, s32);
void func_0208223c(void *, void *);
void func_02041dbc(void *, void *, s32);
extern M2C_UNK data_021c0648;

s32 func_0207f77c(Obj *self) {
    Sub *p;
    s32 done;

    switch (self->state) {
    case 0:
        self->v4();
        self->index = 0;
        self->state = 1;
        break;
    case 1:
        if (self->sub == 0) {
            p = (Sub *) _Znwm(0xA58);
            if (p != 0) {
                func_02082154(p, self->index, 1, 1, 0);
            }
            self->sub = p;
            self->state = 2;
        }
        break;
    case 2:
        done = 0;
        if (self->sub->state == 2) {
            func_0208223c(self->sub, &self->items[self->index]);
            done = 1;
        } else if (self->sub->state == 5) {
            self->state = 4;
        } else if (self->sub->state == 6) {
            func_02041dbc(&data_021c0648, &self->items[self->index], self->index);
            done = 1;
        }
        if (done == 1) {
            self->sub->state = 8;
            self->sub = 0;
            self->index++;
            if (self->index >= 3) {
                self->state = 3;
            } else {
                self->state = 1;
            }
        }
        break;
    case 3:
        return 1;
    case 4:
        break;
    }
    return 0;
}
}
