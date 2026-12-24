#include "m2c.h"

M2C_UNK func_020836d0();                            /* extern */
M2C_UNK func_02085ca8();                            /* extern */
u32 func_020882f8();                                /* extern */
extern M2C_UNK data_02108c50;

u32 func_02084380(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_020836d0();
    func_02085ca8();
    return func_020882f8();
}
