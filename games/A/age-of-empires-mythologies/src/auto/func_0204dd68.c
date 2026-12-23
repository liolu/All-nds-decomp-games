/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204dd68(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x10);
    switch (temp_r1) {                              /* irregular */
        case 0x47050E5:
            return 0;
        case 0x2899AF:
            return 1;
        case 0x4B6D1AD:
            return 1;
        case 0x205BFD:
            return 0;
        default:
            return 0;
    }
}
