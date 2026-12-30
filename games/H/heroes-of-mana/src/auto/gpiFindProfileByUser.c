#include "m2c.h"
typedef struct {
    s32 a, b;
    s32 *c;
    s32 d;
} A;
extern void gpiCheckProfileForUser(void);
extern void gpiProfileMap(void *o, void *cb, A *s);
s32 gpiFindProfileByUser(void *o, s32 a, s32 b, s32 *c) {
    A s;
    s.a = a;
    s.d = 0;
    s.b = b;
    s.c = c;
    gpiProfileMap(o, gpiCheckProfileForUser, &s);
    if (s.d == 0) {
        *c = 0;
    }
    return 0;
}
