#include "m2c.h"
extern u32 *func_02136e90(void);
void func_020982e8(u32 *d) {
    u32 *s = func_02136e90();
    s32 i;
    for (i = 0; i < 0x1800; i++) {
        *d = *d | *s++;
        d++;
    }
}
