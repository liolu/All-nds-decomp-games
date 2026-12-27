#include "m2c.h"

s32 func_02028110();                             /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK data_ov006_02195060;

s32 func_ov006_02189274(void) {
    if (func_02028110(M2C_FIELD(&data_ov006_02195060, s32 *, 4) + 0x1E00) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    return 0;
}
