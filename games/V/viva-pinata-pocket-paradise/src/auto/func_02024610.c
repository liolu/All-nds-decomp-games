/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02024610(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r1) {
        case 0:
        case 3:
            break;
        case 1:
        case 2:
            M2C_FIELD(arg0, u32 *, 4) = 3U;
            break;
    }
}
