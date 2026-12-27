#include "m2c.h"

M2C_UNK func_0201c488();                            /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
u16 func_ov006_02189830();                       /* extern */
extern M2C_UNK data_ov006_021928d8;
extern M2C_UNK data_ov006_02195060;

u16 func_ov006_021897b8(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x40) != 7) {
        func_0201c488();
    }
    func_ov006_02188cb8(1);
    M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), u16 *, 0x5C) =
        func_ov006_02189830(M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), u16 *, 0x60));
    if (M2C_FIELD(&data_ov006_02195060, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16), 0) != NULL) {
        M2C_FIELD(&data_ov006_02195060, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16),
                  0)(0x08000000, &data_ov006_021928d8, M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), u16 *, 0x5C));
    }
    return M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), u16 *, 0x5C);
}
