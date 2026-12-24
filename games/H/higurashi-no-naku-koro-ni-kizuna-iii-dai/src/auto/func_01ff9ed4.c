#include "m2c.h"

M2C_UNK func_01ff85b8();                            /* extern */
M2C_UNK func_01ff909c();                            /* extern */
M2C_UNK func_01ff9f4c();                            /* extern */
M2C_UNK func_020029e0();                            /* extern */
M2C_UNK func_0207b4bc();                    /* extern */
s32 func_0207c1f0();                                /* extern */
extern M2C_UNK data_0210f214;
extern M2C_UNK data_0210f258;

void func_01ff9ed4(void) {
    func_020029e0();
    if (((u32) (M2C_FIELD(&data_0210f214, u8 *, 2) << 0x1E) >> 0x1F) != 0) {
        func_0207b4bc(M2C_FIELD(&data_0210f258, s16 *, 0), M2C_FIELD(&data_0210f258, s16 *, 2));
    } else {
        func_0207b4bc(M2C_FIELD(&data_0210f258, s16 *, 0),
                      (s16) (M2C_FIELD(&data_0210f258, s16 *, 2) + M2C_FIELD(&data_0210f214, s16 *, 0)));
    }
    if (func_0207c1f0() != 0) {
        func_01ff85b8();
    } else {
        func_01ff909c();
    }
    func_01ff9f4c();
}
