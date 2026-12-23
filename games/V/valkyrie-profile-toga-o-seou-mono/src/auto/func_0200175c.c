/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"

extern s16 data_02096700;
extern u16 data_020a9cc0;

void func_0200175c(void) {
    data_02096700 = 1;
    if (data_020a9cc0 == 0) {
        *(s32 *) 0x04000000 |= 0x10000;
        return;
    }
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x30000) | (data_020a9cc0 << 0x10);
}
