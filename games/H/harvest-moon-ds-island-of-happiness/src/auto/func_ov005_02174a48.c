#include "m2c.h"

M2C_UNK func_ov005_02174b6c();               /* extern */
M2C_UNK func_ov005_02174d70();                      /* extern */
extern M2C_UNK data_ov005_0218ff00;

s32 func_ov005_02174a48(void) {
    func_ov005_02174d70();
    if (M2C_FIELD(&data_ov005_0218ff00, s32 *, 0x88) == 0xD) {
        func_ov005_02174b6c(0);
    }
    return 1;
}
