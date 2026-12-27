#include "m2c.h"

s32 func_02026978();                  /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK data_ov006_02195060;
extern M2C_UNK func_ov006_02188d98;

s32 func_ov006_02188d54(void) {
    func_ov006_02188cb8(3);
    if (func_02026978(&func_ov006_02188d98, M2C_FIELD(&data_ov006_02195060, s32 *, 4)) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    func_ov006_02188cb8(9);
    return 0;
}
