/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02032d78(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r1) {                              /* irregular */
        case 2:
            M2C_FIELD(arg0, s32 *, 0x58) = 1;
            return 0x675;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x58) = 3;
            return 0x676;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x58) = 5;
            return 0x677;
        default:
            return 0;
    }
}
