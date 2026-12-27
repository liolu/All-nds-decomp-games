#include "m2c.h"

s32 func_02026890();         /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK data_ov006_02195060;
extern M2C_UNK func_ov006_021899fc;

s32 func_ov006_021899b0(void) {
    func_ov006_02188cb8(3);
    if (func_02026890(M2C_FIELD(&data_ov006_02195060, s32 *, 4) + 0x80, &func_ov006_021899fc, 2) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    func_ov006_02188cb8(0xA);
    return 0;
}
