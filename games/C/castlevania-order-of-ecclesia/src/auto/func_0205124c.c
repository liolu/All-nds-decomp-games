#include "m2c.h"

M2C_UNK func_02051210();                            /* extern */
extern M2C_UNK data_020ffc58;

void func_0205124c(void) {
    if (M2C_FIELD(&data_020ffc58, s32 *, 0xC8) == 0) {
        return;
    }
    func_02051210();
}
