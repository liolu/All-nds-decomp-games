#include "m2c.h"

s32 func_0206c0cc();                             /* extern */
M2C_UNK func_0206c0d4();                /* extern */
M2C_UNK func_0206d0b8();                   /* extern */
extern M2C_UNK data_020a56f0;
extern M2C_UNK data_02293cac;
extern M2C_UNK data_022b836c;

void func_02002544(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(&data_022b836c, s32 *, 4);
    temp_r4 = func_0206c0cc(temp_r5);
    func_0206c0d4(temp_r5, 7);
    func_0206d0b8(&data_02293cac);
    M2C_FIELD(&data_020a56f0, s32 *, 0) = temp_r5;
    M2C_FIELD(&data_020a56f0, s32 *, 4) = temp_r4;
}
