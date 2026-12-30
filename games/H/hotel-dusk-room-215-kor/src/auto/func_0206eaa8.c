#include "m2c.h"

s32 func_02082270();              /* extern */
s32 func_02082e08();              /* extern */
s32 func_020962f4();     /* extern */
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021104a8;

s32 func_0206eaa8(void *arg0) {
    if ((func_02082270(&data_0210c074, 0) == 0) || (func_02082270(&data_0210c074, 1) == 0)) {
        return 0;
    }
    if (func_02082e08(&data_0210c074, 1) == 0) {
        return 0;
    }
    if (func_020962f4(&data_021104a8, 1, 2) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x304) == 0) {
        return 1;
    }
    return 0;
}
