#include "m2c.h"

s32 func_02028110();                          /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK data_ov006_02195060;

s32 func_ov006_02189374(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x40) != 6) {
        return 0;
    }
    func_ov006_02188cb8(3);
    if (func_02028110(M2C_FIELD(&data_ov006_02195060, void **, 4) + 0x1E00) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    return 0;
}
