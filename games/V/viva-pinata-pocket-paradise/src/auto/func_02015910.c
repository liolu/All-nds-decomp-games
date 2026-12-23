/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015910(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    var_r2  = 0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x4D8);
    switch (temp_r1) {                              /* irregular */
        case 1:
            var_r2 = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), s32 *, 4) * 4) >> 0x16;
            break;
        case 2:
            var_r2 = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), s32 *, 8) << 0x16) >> 0x16;
            break;
        case 3:
            var_r2 = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), s32 *, 8) << 0xC) >> 0x16;
            break;
    }
    return var_r2;
}
