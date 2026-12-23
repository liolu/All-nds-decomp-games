/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0202f650(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
        case 0:
            *(s32 *) 0x04000010 = 0;
            return;
        case 1:
            *(s32 *) 0x04000014 = 0;
            return;
        case 2:
            *(s32 *) 0x04000018 = 0;
            return;
        case 3:
            *(s32 *) 0x0400001C = 0;
            return;
        case 4:
            *(s32 *) 0x04001010 = 0;
            return;
        case 5:
            *(s32 *) 0x04001014 = 0;
            return;
        case 6:
            *(s32 *) 0x04001018 = 0;
            return;
        case 7:
            *(s32 *) 0x0400101C = 0;
        /* fallthrough */
        default:
            return;
    }
}
