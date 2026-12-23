/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020a93a4(void **arg0, u32 arg1) {
    switch (arg1) {
        case 0:
            return M2C_FIELD(*arg0, s32 *, 0);
        case 1:
            return M2C_FIELD(*arg0, s32 *, 0x14);
        case 2:
            return M2C_FIELD(*arg0, s32 *, 0x28);
        case 3:
            return M2C_FIELD(*arg0, s32 *, 0x3C);
        case 4:
            return M2C_FIELD(*arg0, s32 *, 0x50);
        case 5:
            return M2C_FIELD(*arg0, s32 *, 0x64);
        case 6:
            return M2C_FIELD(*arg0, s32 *, 0x78);
        default:
            return 0;
    }
}
