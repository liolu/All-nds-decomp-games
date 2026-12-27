#include "m2c.h"

s32 func_020280f4();                    /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK data_ov006_02195060;

s32 func_ov006_02189238(void) {
    func_ov006_02188cb8(6);
    if (func_020280f4(M2C_FIELD(&data_ov006_02195060, s32 *, 4) + 0x1E00, 0xD) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    return 0;
}
