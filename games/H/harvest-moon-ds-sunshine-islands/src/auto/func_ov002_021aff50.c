#include "m2c.h"

M2C_UNK func_0202bc20();                    /* extern */
M2C_UNK func_0202bd2c();             /* extern */
extern s32 data_020ec87c;

s32 func_ov002_021aff50(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x22) == 0) {
        return 1;
    }
    temp_r4 = data_020ec87c;
    func_0202bd2c(temp_r4, arg0 + 4, M2C_FIELD(arg0, u8 *, 0x21));
    func_0202bc20(temp_r4, M2C_FIELD(arg0, s32 *, 0x10));
    func_0202bd2c(temp_r4, arg0 + 0x14, M2C_FIELD(arg0, u8 *, 0x20));
    return 1;
}
