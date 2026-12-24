#include "m2c.h"

M2C_UNK func_0204ac0c();                      /* extern */
M2C_UNK func_0204adb4();                            /* extern */
s32 func_0204ade8();                                /* extern */
M2C_UNK func_0204bd80();                 /* extern */
extern M2C_UNK data_0210cc70;

void func_0204be5c(void *arg0) {
    if (func_0204ade8() != 0) {
        return;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x14) - 3) <= 3U) {
        func_0204bd80(M2C_FIELD(M2C_FIELD(&data_0210cc70, void **, 4), s32 *, 8), arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204adb4();
    }
    func_0204ac0c(arg0);
}
