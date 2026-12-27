#include "m2c.h"
extern u32 *func_021414b8(void);
void func_020a24f4(u32 *d) {
    u32 *s = func_021414b8();
    s32 i;
    for (i = 0; i < 0x1800; i++) {
        *d = *d | *s++;
        d++;
    }
}
