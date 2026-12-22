#include "m2c.h"

M2C_UNK func_020504d8();                            /* extern */
M2C_UNK func_02050cdc();                            /* extern */
M2C_UNK func_020512e8();                     /* extern */
extern M2C_UNK data_020ffc58;

void func_0205150c(void) {
    func_020512e8(0);
    func_020504d8();
    if (M2C_FIELD(&data_020ffc58, s32 *, 0xC8) == 0) {
        return;
    }
    func_02050cdc();
}
