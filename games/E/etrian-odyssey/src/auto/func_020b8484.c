#include "m2c.h"

s32 func_02015cd8();                                /* extern */
M2C_UNK func_020174d8(s32);                         /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017f28(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_020b8484(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return;
    }
    if (arg1 != func_02015cd8()) {
        return;
    }
    func_020174d8(arg0);
    func_02017528();
    func_02017f28(2, 0x9024, 0, 0, 0x3F800000, 0, 7);
    func_020174d8(0x1F);
    func_02017528();
}
