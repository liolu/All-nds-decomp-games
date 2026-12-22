#include "m2c.h"

s32 func_02002454();                                /* extern */
s32 func_020026cc();                    /* extern */
M2C_UNK func_02002b88();                   /* extern */
extern M2C_UNK data_020a5b1c;
extern M2C_UNK data_020a5b24;

void func_0200738c(void) {
    func_02002b88(&data_020a5b24);
    M2C_FIELD(&data_020a5b1c, s32 *, 4) = func_020026cc(func_02002454(), 0x13);
}
