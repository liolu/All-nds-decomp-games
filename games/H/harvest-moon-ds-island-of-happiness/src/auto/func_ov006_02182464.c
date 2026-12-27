#include "m2c.h"

M2C_UNK func_ov006_021728a4();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021867b0();                      /* extern */
M2C_UNK func_ov006_0218bbc8();               /* extern */
extern M2C_UNK data_ov006_0219500c;
extern M2C_UNK func_ov006_021824a0;

void func_ov006_02182464(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov006_0219500c, void **, 4), u8 *, 0x1D) == 2) {
        func_ov006_021867b0();
    }
    func_ov006_021728a4();
    func_ov006_0218bbc8(8);
    func_ov006_02176ea8(&func_ov006_021824a0);
}
