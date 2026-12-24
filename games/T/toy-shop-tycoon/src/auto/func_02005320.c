#include "m2c.h"

M2C_UNK func_02005340();                /* extern */
M2C_UNK _Z20DisableIRQInterruptsv();                            /* extern */
extern M2C_UNK data_02081a68;

void func_02005320(void) {
    _Z20DisableIRQInterruptsv();
    func_02005340(M2C_FIELD(&data_02081a68, s32 *, 0x28), 0);
}
