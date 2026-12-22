/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad544();                            /* extern */
M2C_UNK func_020ada80();                     /* extern */
s32 func_020d75e0();                       /* extern */
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020ae298;

s32 func_020ae230(void) {
    s32 temp_r0;

    M2C_FIELD(&data_0210b860, s32 *, 0x30) = 0;
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x10;
    temp_r0                                = func_020d75e0(&func_020ae298);
    if (temp_r0 == 0) {
        return 1;
    }
    if (temp_r0 != 2) {
        func_020ad544();
        return 0;
    }
    func_020ada80(0x11);
    if (M2C_FIELD(&data_0210b860, s32 *, 0x30) == 0) {
        return 1;
    }
    return 0;
}
