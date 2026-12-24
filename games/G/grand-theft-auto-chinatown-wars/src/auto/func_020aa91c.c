/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020aa690();                              /* extern */

void func_020aa91c(void *arg0, s8 arg1) {
    u32 temp_r1;
    void *temp_r0;

    temp_r0 = func_020aa690();
    temp_r1 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            M2C_FIELD(temp_r0, s8 *, 0x60) = arg1;
            break;
    }
}
