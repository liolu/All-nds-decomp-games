#include "m2c.h"

s32 func_02006a68();                                /* extern */
s32 func_020071e4();                         /* extern */
s32 func_020072c8();                         /* extern */
M2C_UNK func_02007370();                /* extern */
M2C_UNK func_02007384();                /* extern */
M2C_UNK func_02007518();                         /* extern */
M2C_UNK func_02007520();                         /* extern */
extern M2C_UNK data_020f6e60;

void func_02007150(void) {
    func_02007370(2, func_020071e4(2));
    func_02007384(2, func_020072c8(2));
    if ((M2C_FIELD(&data_020f6e60, s32 *, 4) != 0) && ((func_02006a68() & 3) != 1)) {
        return;
    }
    func_02007518(0x0200002B);
    func_02007520(0x023E0021);
}
