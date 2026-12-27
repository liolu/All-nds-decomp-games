#include "m2c.h"
struct O {
    u8 p0[0x23F6];
    s8 sel, p7, active, ready, step, fail;
};
struct E {
    s32 v;
};
struct M {
    s32 v;
    u32 pad[4];
};
extern "C" {
extern s32 func_020bddb0(s32);
extern void func_02002380(void *, s32, void *, s32);
extern u32 func_020bbf78(s32);
extern s32 func_020a0cec(s32);
extern void func_02127e84(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern E data_0214a094[];
void func_0202b744(u8 *self, u8 *arg) {
    O *o = (O *) self;
    M z;
    if (func_020bddb0(0) != 0) {
        return;
    }
    if (!o->active) {
        return;
    }
    if (o->fail) {
        if (!o->step) {
            o->step = 1;
            return;
        }
        z.v = 0;
        func_02002380(*(void **) (self + 8), 1, &z, 0);
        if (func_020bbf78(0x22) < 0xA) {
            return;
        }
        if (func_020a0cec(0xAE) != 0) {
            return;
        }
        func_02127e84(arg + 8, 0xAE, 0, 0, 0, 0, 0, 0, 0);
    } else {
        if (!o->ready) {
            return;
        }
        if (!o->step) {
            o->step = 1;
            return;
        }
        s32 v = data_0214a094[o->sel].v;
        if (v == 0x3BF || v == 0x40F) {
            z.v = 0;
            func_02002380(*(void **) (self + 8), 1, &z, 0);
        } else {
            z.v = 0;
            func_02002380(*(void **) (self + 8), o->sel + 0x42, &z, 0);
        }
    }
}
}
