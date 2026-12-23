/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02031254(void *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    switch (temp_r0) {
        case 0:
            *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | arg1;
            return;
        case 4:
            *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | arg1;
            return;
        case 1:
            *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | arg1;
            return;
        case 5:
            *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | arg1;
            return;
        case 2:
            *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | arg1;
            return;
        case 6:
            *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | arg1;
            return;
        case 3:
            *(u16 *) 0x0400000E = (*(u16 *) 0x0400000E & ~3) | arg1;
            return;
        case 7:
            *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | arg1;
        /* fallthrough */
        default:
            return;
    }
}
