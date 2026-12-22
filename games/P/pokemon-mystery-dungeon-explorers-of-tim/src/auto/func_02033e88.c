#include "m2c.h"

s32 func_ov004_023203f8();                          /* extern */
M2C_UNK func_ov004_02320af0();                      /* extern */
extern void *data_020a85ac;

void func_02033e88(void) {
    if (func_ov004_023203f8() != 0) {
        return;
    }
    func_ov004_02320af0();
    M2C_FIELD(data_020a85ac, s32 *, 0xC) = 6;
}
