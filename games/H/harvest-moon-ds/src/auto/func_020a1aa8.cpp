/* compiler: 2.0/base */
#include "m2c.h"
struct E {
    s32 x;
    s32 y;
    u8 pad8[4];
    u8 on;
    u8 padd[3];
    u8 str[0xC];
    u8 state;
    u8 flag;
    u8 pad1e[0xE];
};
struct S {
    E e[0x12];
    u8 pad[0x15D4 - 0x12 * 0x2C];
    u8 text[0x19D2 - 0x15D4];
    s16 cur;
    s16 sel[0x12];
    u8 pad2[0x1AD2 - 0x19F8];
    s16 b;
    s16 a;
};
extern "C" {
extern void func_0212e9f4(void *, void *);
extern void func_0212ea20(void *, s32, s32);
extern const u16 data_0215a650[];
void func_020a1aa8(S *self) {
    self->a = 0;
    self->b = 0;
    for (s16 i = 0; i < 0x12; i++) {
        E *e = &self->e[i];
        func_0212e9f4(e->str, self->text);
        e->flag = 0;
        func_0212ea20(e->str, 3, 0);
        e->state     = 0;
        e->x         = data_0215a650[i * 2] << 8;
        e->y         = data_0215a650[i * 2 + 1] << 8;
        e->on        = 1;
        self->sel[i] = 0;
    }
}
}
