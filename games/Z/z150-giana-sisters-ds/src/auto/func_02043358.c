/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02043358(void *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
        case 0:
            if (arg1 != 0) {
                *(u16 *) 0x04000008 |= 0x40;
                return;
            }
            *(u16 *) 0x04000008 &= 0xFFBF;
            return;
        case 4:
            if (arg1 != 0) {
                *(u16 *) 0x04001008 |= 0x40;
                return;
            }
            *(u16 *) 0x04001008 &= 0xFFBF;
            return;
        case 1:
            if (arg1 != 0) {
                *(u16 *) 0x0400000A |= 0x40;
                return;
            }
            *(u16 *) 0x0400000A &= 0xFFBF;
            return;
        case 5:
            if (arg1 != 0) {
                *(u16 *) 0x0400100A |= 0x40;
                return;
            }
            *(u16 *) 0x0400100A &= 0xFFBF;
            return;
        case 2:
            if (arg1 != 0) {
                *(u16 *) 0x0400000C |= 0x40;
                return;
            }
            *(u16 *) 0x0400000C &= 0xFFBF;
            return;
        case 6:
            if (arg1 != 0) {
                *(u16 *) 0x0400100C |= 0x40;
                return;
            }
            *(u16 *) 0x0400100C &= 0xFFBF;
            return;
        case 3:
            if (arg1 != 0) {
                *(u16 *) 0x0400000E |= 0x40;
                return;
            }
            *(u16 *) 0x0400000E &= 0xFFBF;
            return;
        case 7:
            if (arg1 != 0) {
                *(u16 *) 0x0400100E |= 0x40;
                return;
            }
            *(u16 *) 0x0400100E &= 0xFFBF;
        default:
            return;
    }
}
