/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200dd4c();                            /* extern */
M2C_UNK func_0200dd7c();                            /* extern */

s32 func_0200dc20(void *arg0, void *arg1) {
    u32 temp_r2;

    if (M2C_FIELD(arg1, s32 *, 0) != 0x47756945) {
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 8) == 1) {
        temp_r2 = M2C_FIELD(arg1, u32 *, 4);
        switch (temp_r2) {                          /* irregular */
            case 0x9000B08B:
            case 0x3552F658:
                func_0200dd4c();
                break;
            case 0xFAF5C3ED:
            case 0xA04809BA:
                func_0200dd7c();
                break;
            default:
                M2C_FIELD(arg0, u32 *, 0x5C) = temp_r2;
                break;
        }
    }
    return 1;
}
