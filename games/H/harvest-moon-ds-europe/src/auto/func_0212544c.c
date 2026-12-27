#include "m2c.h"
typedef struct {
    u16 id;
    u8 a, b;
    s32 pad;
    s32 h;
} E;
typedef struct {
    s32 x;
    E e[80];
} S;
void func_020bf294(s32);
s32 func_0212544c(S *s, s32 a, s32 b, s32 which) {
    u16 key = b + (a << 12);
    E *e    = s->e;
    s32 i;
    for (i = 0; i < 80; i++, e++) {
        if (e->id == key) {
            if (which) {
                if (e->a) {
                    e->a--;
                }
            } else {
                if (e->b) {
                    e->b--;
                }
            }
            if (e->a + e->b) {
                return 1;
            }
            e->id = 0;
            func_020bf294(e->h);
            e->h = 0;
            return 0;
        }
    }
    return 0;
}
