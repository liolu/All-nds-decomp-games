#include "m2c.h"
extern u32 *func_0212aa70(void);
void func_0208a000(u32 *d) {
    u32 *s = func_0212aa70();
    s32 i;
    for (i = 0; i < 0x1800; i++) {
        *d = *d | *s++;
        d++;
    }
}
