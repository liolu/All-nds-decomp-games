#include "m2c.h"

M2C_UNK func_01ff85b8();                            /* extern */
M2C_UNK func_01ff909c();                            /* extern */
M2C_UNK func_0207b4bc();                    /* extern */
M2C_UNK func_0207b578();                            /* extern */
extern M2C_UNK data_0210f258;
extern u8 data_022421c4;

void func_0207b7ec(void) {
    func_0207b4bc(M2C_FIELD(&data_0210f258, s16 *, 0), M2C_FIELD(&data_0210f258, s16 *, 2));
    if (data_022421c4 != 0) {
        func_01ff85b8();
    } else {
        func_01ff909c();
    }
    func_0207b578();
}
