#include "m2c.h"
typedef struct {
    u16 on : 1;
    u16 r : 15;
    u8 x;
    u8 y;
} E;
typedef struct {
    s8 pad[0x61EC];
    E e[1];
} G;
typedef struct {
    u8 w;
    u8 h;
} Sz;
extern G *data_021c0e20;
extern Sz data_02152cd4[];
s32 func_020a58d8(s32 x, s32 y) {
    s32 i;
    E *base = data_021c0e20->e;
    for (i = 3; i < 0x10; i++) {
        E *e = &base[i - 3];
        if (e->on) {
            u32 dx = x - e->x;
            u32 dy = y - e->y;
            if (dx < data_02152cd4[i].w && dy < data_02152cd4[i].h) {
                return i;
            }
        }
    }
    return 0xFF;
}
