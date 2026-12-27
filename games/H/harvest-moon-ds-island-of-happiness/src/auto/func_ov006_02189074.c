#include "m2c.h"

s32 func_02027194(); /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK data_ov006_02195060;
extern M2C_UNK func_ov006_0218910c;

s32 func_ov006_02189074(void) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    func_ov006_02188cb8(4);
    if (func_02027194(&func_ov006_0218910c, M2C_FIELD(&data_ov006_02195060, void **, 4) + 0x1060,
                      (u16) M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x12A4),
                      M2C_FIELD(&data_ov006_02195060, void **, 4) + 0xF80,
                      (s32) (u16) M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x12A0), 1) == 2) {
        return 1;
    }
    func_ov006_02188d34();
    return 0;
}
