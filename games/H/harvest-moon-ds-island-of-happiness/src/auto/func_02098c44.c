#include "m2c.h"

u32 func_020469b8();                 /* extern */
s32 func_02046a18();                 /* extern */
s32 func_02047b4c();                 /* extern */
M2C_UNK func_02047c04();        /* extern */
M2C_UNK func_02047ee4(); /* extern */
s32 func_02098b34();                                /* extern */
extern void *data_02115210;

void func_02098c44(void) {
    void *temp_r4;

    temp_r4 = data_02115210;
    if (((s32) M2C_FIELD(temp_r4, s16 *, 0x58) > 0) && ((s32) M2C_FIELD(temp_r4, s16 *, 0x5C) > 0)) {
        return;
    }
    func_02047c04(temp_r4, 0x309, 1);
    if (func_02098b34() != 0) {
        return;
    }
    if ((func_02046a18(temp_r4, 2) == 1) && (func_020469b8(temp_r4, 2) >= 0x9C40U) && (func_02047b4c(temp_r4, 0x72) == 1) &&
        (func_02047b4c(temp_r4, 0x73) == 0) && (func_02047b4c(temp_r4, 0x7A) == 0)) {
        func_02047ee4(temp_r4, 0x245, 0, 0);
        return;
    }
    func_02047ee4(temp_r4, 0x343, 0, 0);
}
