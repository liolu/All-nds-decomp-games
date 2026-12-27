#include "m2c.h"
struct E {
    u8 pad[0x10];
    u8 str[0x17];
    u8 flag;
    u8 pad28[4];
};
struct E2 {
    u8 pad[0x10];
    u8 str[0x1C];
};
struct S {
    E e[0x12];
    u8 pad[0x19D4 - 0x12 * 0x2C];
    s16 sel[0x12];
    u8 pad2[0x1AD2 - 0x19F8];
    s16 timer;
    s16 count;
};
extern "C" {
extern void func_02126aac(void *);
extern void func_02126998(void *, s32, s32);
extern s32 func_020c06c8(s32);
extern void func_02125760(void *, s32, s32, void *, s32);
extern u8 data_022bcf4c[];
void func_020986f8(S *self) {
    if (self->count != 0x12) {
        self->timer++;
    }
    if (self->timer == 2) {
        self->count++;
        self->timer = 0;
    }
    E *p   = self->e;
    s16 *t = self->sel;
    for (s16 i = 0; i < self->count; p++, t++, i++) {
        if (*t == 0) {
            func_02126aac(p->str);
            if (p->flag == 0) {
                func_02126998(((E2 *) self)[i].str, 3, 0);
                *t = func_020c06c8(0x3C);
                if (i > 0xC) {
                    *t = 0;
                }
            }
        } else {
            (*t)--;
        }
    }
    E *e = self->e;
    for (s16 n = self->count; n != 0; e++, n--) {
        func_02125760(data_022bcf4c, 0, 0, e, 0);
    }
}
}
