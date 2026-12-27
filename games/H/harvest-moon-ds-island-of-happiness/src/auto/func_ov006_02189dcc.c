#include "m2c.h"

M2C_UNK func_0201c488();                            /* extern */
s32 func_02026938();                       /* extern */
M2C_UNK func_ov006_02188cb8();               /* extern */
extern M2C_UNK data_ov006_02195060;
extern M2C_UNK func_ov006_021894e8;

s32 func_ov006_02189dcc(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x40) != 1) {
        func_0201c488();
    }
    func_ov006_02188cb8(3);
    if (func_02026938(&func_ov006_021894e8) == 2) {
        return 1;
    }
    func_ov006_02188cb8(9);
    return 0;
}
