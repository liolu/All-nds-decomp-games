/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02086b98(s32 *arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0x104);
    switch (temp_r1) {                              /* irregular */
        case 2:
            *arg0 = 9;
            return;
        case 3:
            *arg0 = 0xA;
            return;
        case 4:
            *arg0 = 0xB;
            return;
        default:
            *arg0 = 9;
            return;
    }
}
