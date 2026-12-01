#include "m2c.h"
typedef struct {
    u8 pad[9];
    u8 n;
    s32 f[1];
} O;
void func_0202240c(s32, s32, s32);
void func_02022b70(O *o, s32 a) {
    u8 i;
    for (i = 0; i < o->n; i++) {
        func_0202240c(*(s32 *) ((u8 *) o + i * 4 + 0xC), 0, a);
    }
}
