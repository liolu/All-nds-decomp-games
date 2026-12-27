#include "m2c.h"

M2C_UNK func_02003b94(); /* extern */
M2C_UNK func_0200b078();    /* extern */
M2C_UNK func_0200b1b4();             /* extern */
extern M2C_UNK data_02060db0;
extern M2C_UNK data_0206c008;

s32 func_0200b138(void *arg0, M2C_UNK arg1, u32 arg2, M2C_UNK arg3) {
    M2C_UNK var_r1;

    if (arg2 <= 0x7FU) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02003b94(&data_0206c008, var_r1, &data_02060db0);
    if (((u32) M2C_FIELD(arg0, u8 *, 0x12) <= arg2) || !(M2C_FIELD(arg0, u16 *, 0) & 0x10)) {
        M2C_FIELD(arg0, u8 *, 0x12) = (u8) arg2;
        func_0200b1b4(arg0, 0);
        func_0200b078(arg0, arg1, arg3);
        return 1;
    }
    return 0;
}
