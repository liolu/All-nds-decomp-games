/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov152_02235bf8(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xB8);
    switch (temp_r1) {
        case 0:
        case 2:
        case 3:
        case 5:
            break;
        case 1:
        case 4:
            M2C_FIELD(arg0, u32 *, 0xB8) = 5U;
            M2C_FIELD(arg0, s8 *, 0x110) = 1;
            break;
    }
}
