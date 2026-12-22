#include "m2c.h"

M2C_UNK func_02017104();                     /* extern */
M2C_UNK func_020248bc();                            /* extern */
extern M2C_UNK data_020ff6f0;

void func_020170b8(M2C_UNK arg0) {
    if (M2C_FIELD(&data_020ff6f0, s32 *, 0xC) == 0) {
        func_020248bc();
        if (M2C_FIELD(&data_020ff6f0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020ff6f0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020ff6f0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02017104(arg0);
}
