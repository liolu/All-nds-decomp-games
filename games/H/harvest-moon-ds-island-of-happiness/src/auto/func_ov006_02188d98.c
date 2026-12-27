#include "m2c.h"

M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
s32 func_ov006_02188e04();                          /* extern */
s32 func_ov006_02188ea0();                          /* extern */
extern M2C_UNK data_ov006_02195060;

void func_ov006_02188d98(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov006_02188d34();
        func_ov006_02188cb8(9);
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x13AC) != 0) {
        if (func_ov006_02188e04() != 0) {
            return;
        }
        func_ov006_02188cb8(9);
        return;
    }
    if (func_ov006_02188ea0() != 0) {
        return;
    }
    func_ov006_02188cb8(9);
}
