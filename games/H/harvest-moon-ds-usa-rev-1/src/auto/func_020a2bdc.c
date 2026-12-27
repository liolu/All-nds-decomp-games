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
s32 func_020cb5a4(s32);
s16 func_020cb994(s32, s32);
s32 func_020cb9c8(s32, s32);
extern s16 data_0217a42c[];
void func_020a2bdc(S *s, s32 x, s32 y, s32 type) {
    s32 i;
    for (i = 0; i < 0x7C; i++) {
        if (s->act[i] == 0) {
            s32 t;
            s->a[i].x  = func_020cb9c8(x, 0);
            s->a[i].y  = func_020cb9c8(y, 0);
            s->a[i].z  = func_020cb9c8(0, 0xF);
            s->a[i].c  = data_0217a42c[((u16) func_020cb5a4(0x10000) >> 4) * 2 + 1];
            s->a[i].s  = data_0217a42c[((u16) func_020cb5a4(0x10000) >> 4) * 2];
            s->a[i].t  = func_020cb994(0, 0x1E);
            t          = func_020cb9c8(x, 0);
            s->b[i].x  = t << 8;
            s->b[i].y  = func_020cb9c8(y, 0) << 8;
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
