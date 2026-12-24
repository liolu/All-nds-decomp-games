#include "m2c.h"

M2C_UNK func_02010204();                            /* extern */
M2C_UNK func_02012b90(M2C_UNK *);                   /* extern */
M2C_UNK func_020168b0();                            /* extern */
s32 func_0201dd7c(s32);                             /* extern */
extern M2C_UNK data_02034d04;

void func_0201cd84(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x0CCCCCCCU) {
        func_020168b0();
    }
    temp_r0 = func_0201dd7c(arg1 * 0x14);
    if (temp_r0 == 0) {
        func_02012b90(&data_02034d04);
        func_02010204();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
