/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205c794(s32 *arg0, void *arg1) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u32 *, 0x40);
    switch (temp_r1) {
        case 5:
            *arg0 = 0x8149E146;
            return;
        case 6:
            *arg0 = 0x04EC6FA7;
            return;
        case 9:
            *arg0 = 0x8468E28D;
            return;
        case 10:
            *arg0 = 0x11630095;
            return;
        case 7:
            *arg0 = 0x04EC6FA7;
            return;
        case 8:
            *arg0 = 0x276B9E;
            return;
        default:
            *arg0 = 0x03F0D768;
            return;
    }
}
