#include "m2c.h"

s32 func_02054dac(s32 *arg0, s32 arg1) {
    u16 temp;
    u16 t;
    s32 old;

    temp                         = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    old                          = *arg0;
    *arg0                        = arg1;
    if (temp == 1) {
        t                            = *(volatile u16 *) 0x04000208;
        t                            = 1;
        *(volatile u16 *) 0x04000208 = t;
    }
    return old;
}
