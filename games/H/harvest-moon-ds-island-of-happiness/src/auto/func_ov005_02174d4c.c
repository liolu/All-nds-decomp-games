#include "m2c.h"

M2C_UNK func_ov005_0217515c();               /* extern */
extern M2C_UNK data_ov005_0218ff00;

void func_ov005_02174d4c(void) {
    if ((s32) M2C_FIELD(&data_ov005_0218ff00, s32 *, 0x88) >= 0xC) {
        return;
    }
    func_ov005_0217515c(0xC);
}
