#include "m2c.h"

M2C_UNK func_ov004_023202f8();                      /* extern */
s32 func_ov004_023203f8();                          /* extern */
extern void *data_020a85ac;

void func_02033fb4(void) {
    if (func_ov004_023203f8() != 0) {
        return;
    }
    func_ov004_023202f8();
    M2C_FIELD(data_020a85ac, s32 *, 0xC) = 9;
}
