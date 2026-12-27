#include "m2c.h"
typedef struct {
    s32 x, y, z;
    s16 c, s, t;
} A;
typedef struct {
    s32 x, y, pad;
    u8 on;
    u8 p[5];
    u16 a, b, c;
} B;
typedef struct {
    B b[0x7c];
    u8 pad0[0xfe8 - 0x18 * 0x7c];
    A a[0x7c];
    u8 pad1[0x19d4 - 0xfe8 - 0x14 * 0x7c];
    s16 timer[0x7f];
    s16 act[0x7c];
} S;
s32 func_020b322c(s32);
s16 func_020b3634(s32, s32);
s32 func_020b3668(s32, s32);
extern s16 data_021649dc[];
void func_0208a6e8(S *s, s32 x, s32 y, s32 type) {
    s32 i;
    for (i = 0; i < 0x7C; i++) {
        if (s->act[i] == 0) {
            s32 t;
            s->a[i].x  = func_020b3668(x, 0);
            s->a[i].y  = func_020b3668(y, 0);
            s->a[i].z  = func_020b3668(0, 0xF);
            s->a[i].c  = data_021649dc[((u16) func_020b322c(0x10000) >> 4) * 2 + 1];
            s->a[i].s  = data_021649dc[((u16) func_020b322c(0x10000) >> 4) * 2];
            s->a[i].t  = func_020b3634(0, 0x1E);
            t          = func_020b3668(x, 0);
            s->b[i].x  = t << 8;
            s->b[i].y  = func_020b3668(y, 0) << 8;
            s->b[i].on = 1;
            if (type == 1) {
                s->b[i].a = 0xF8;
                s->b[i].b = 0x41F8;
                s->b[i].c = 0x624C;
            }
            if (type == 2) {
                s->b[i].a = 0xF8;
                s->b[i].b = 0x41F8;
                s->b[i].c = 0x6250;
            }
            if (type == 3) {
                s->b[i].a = 0xF8;
                s->b[i].b = 0x81F8;
                s->b[i].c = 0x6312;
            }
            s->act[i]   = 1;
            s->timer[i] = 0xA;
            return;
        }
    }
}
