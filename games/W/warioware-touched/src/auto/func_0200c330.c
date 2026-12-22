/* compiler: 1.2/base */
#include "m2c.h"

u32 func_0200c330(void *arg0) {
    s32 temp_r1;
    u32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    var_r2  = 0;
    switch (temp_r1) {                              /* irregular */
        case 2:
            var_r2 = M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x10) * 2;
            break;
        case 0:
            var_r2 = (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x10)) >> 1;
            break;
        case 1:
            var_r2 = M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x10);
            break;
    }
    return var_r2;
}
