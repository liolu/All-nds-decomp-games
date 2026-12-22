#include "m2c.h"

M2C_UNK func_02031fd4();        /* extern */
extern M2C_UNK data_020ffc58;

s32 func_02036cac(void *arg0, M2C_UNK arg1) {
    func_02031fd4(arg0, arg1, M2C_FIELD(&data_020ffc58, s32 *, 0xC8));
    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
        return 1;
    }
    return 0;
}
