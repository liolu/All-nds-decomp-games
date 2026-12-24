/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020822ac(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x28);
    switch (temp_r1) {
        case 0:
        case 4:
            break;
        case 1:
        case 2:
        case 3:
        case 5:
            M2C_FIELD(arg0, u32 *, 0x28) = 0U;
            break;
    }
}
