#include "m2c.h"
typedef struct {
    u8 pad[0xbabc];
    s8 a[0x112];
} S;
void func_02040acc(S *s) {
    s32 i;
    for (i = 0; i < 0x112; i++) {
        s->a[i] = 0;
    }
}
