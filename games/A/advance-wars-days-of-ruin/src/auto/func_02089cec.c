#include "m2c.h"

M2C_UNK func_01ffa574();                            /* extern */
M2C_UNK func_020897a4();                            /* extern */
M2C_UNK func_020898bc();                            /* extern */

void func_02089cec(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_01ffa574();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_01ffa574();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    func_020897a4();
    func_020898bc();
}
