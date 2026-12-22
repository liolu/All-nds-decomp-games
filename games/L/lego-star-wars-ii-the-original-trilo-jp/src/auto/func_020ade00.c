/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad544();                            /* extern */
s32 func_020d75d0();                       /* extern */
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020ade60;

s32 func_020ade00(void) {
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x28;
    if ((u32) (M2C_FIELD(&data_0210b860, s32 *, 0x20) - 4) <= 2U) {
        return 1;
    }
    if (func_020d75d0(&func_020ade60) != 2) {
        func_020ad544();
        return 0;
    }
    M2C_FIELD(&data_0210b860, s16 *, 8)   = 0;
    M2C_FIELD(&data_0210b860, s16 *, 0xE) = 1;
    return 1;
}
