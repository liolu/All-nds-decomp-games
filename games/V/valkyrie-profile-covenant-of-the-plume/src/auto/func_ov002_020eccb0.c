/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 pad0[0x52];
    u16 color;
    u8 pad1[1];
    u8 a;
    u8 b;
    u8 pad2[0xC4 - 0x57];
    u8 state;
    u8 count;
    u8 pad3[5];
    u8 kind;
} S;

static inline s32 CA(u8 v, u32 m) {
    if (v > m) {
        v = m;
    }
    return v;
}
static inline u32 CB(u32 v, u32 m) {
    if (v > m) {
        v = m;
    }
    return v;
}
void func_ov002_020eccb0(S *s) {
    if (s->state != 0) {
        u32 v    = (u32) s->count / 4;
        u32 r    = CA(v, 0x1F);
        u32 g    = CB((u8) v, 0x10);
        s->color = r | ((g << 10) | (g << 5));
        if (s->state == 1) {
            if (++s->count >= 0x98) {
                s->state = 2;
            }
        } else {
            if (--s->count <= 0x28) {
                s->state = 1;
            }
        }
    } else {
        if (++s->count > 0xB) {
            s->count = 0;
        }
        switch (s->kind) {
            case 0:
                break;
            case 1:
                s->color = 0x109F;
                break;
            case 2:
                s->a = 2;
                s->b = 1;
                break;
            case 3:
                s->a = 1;
                s->b = 1;
                break;
            case 4:
                s->a = 0;
                s->b = 1;
                break;
            case 5:
                s->a = 4;
                s->b = 1;
                break;
            case 6:
                s->a = 5;
                s->b = 1;
                break;
        }
    }
}
