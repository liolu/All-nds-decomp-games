#include "m2c.h"
struct E {
    u8 p0;
    u8 kind;
    u8 x;
    u8 y;
    u16 f0 : 1;
    u16 f1 : 1;
    u16 f : 14;
    u16 p;
};
struct G {
    u8 p[0x6170];
    E e[1];
};
extern "C" {
extern G *data_021cba20;
extern void func_020f5e70(s32, s32, s32, s32);
extern void func_020f5f50(s32);
extern void func_020f6ce8(u8, s32, s32, s32, s32);
extern void func_020f6d18(u8, s32, s32, s32, s32);
void func_020b352c(void) {
    for (s32 id = 0x41; id < 0x48; id++) {
        s32 i    = id - 0x41;
        E *e     = &data_021cba20->e[i];
        s32 x    = e->x * 16;
        s32 y    = e->y * 16;
        u32 show = e->f0;
        u32 alt  = e->f1;
        if (e->kind != 0xFF) {
            func_020f5f50(id);
            show = 1;
            alt  = e->kind != 1;
        }
        if (show) {
            if (alt == 0) {
                func_020f6ce8(i, x + 8, y + 0x50, x + 0x18, y + 0x60);
            } else {
                func_020f6d18(i, x + 8, y + 0x50, x + 0x18, y + 0x60);
            }
        } else {
            func_020f6ce8(i, 0, 0, 0, 0);
            func_020f6d18(i, 0, 0, 0, 0);
            func_020f5e70(1, i + 6, 0, 0);
        }
    }
}
}
