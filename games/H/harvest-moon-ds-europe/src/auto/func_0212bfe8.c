#include "m2c.h"
typedef struct {
    s32 a, b;
    u8 *p;
    s32 off;
} S;
s32 func_0212bfe8(S *s) {
    return s->p[s->off] & 0x7F;
}
