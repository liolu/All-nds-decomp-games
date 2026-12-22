/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203001c();                            /* extern */
extern M2C_UNK data_020618ac;

void func_020305ec(void) {
    if (M2C_FIELD(&data_020618ac, s32 *, 0) == 0) {
        return;
    }
    if (M2C_FIELD(&data_020618ac, s32 *, 4) != 1) {
        return;
    }
    func_0203001c();
}
