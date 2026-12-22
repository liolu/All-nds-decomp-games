#include "m2c.h"

s32 func_02002454();                                /* extern */
M2C_UNK func_020026cc();                    /* extern */
M2C_UNK func_02002d6c();                   /* extern */
extern M2C_UNK data_020a5b1c;
extern M2C_UNK data_020a5b24;

void func_020073b8(void) {
    s32 temp_r4;

    temp_r4                             = M2C_FIELD(&data_020a5b1c, s32 *, 4);
    M2C_FIELD(&data_020a5b1c, s32 *, 4) = 0;
    func_02002d6c(&data_020a5b24);
    func_020026cc(func_02002454(), temp_r4);
}
