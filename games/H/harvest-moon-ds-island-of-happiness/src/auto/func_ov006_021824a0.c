#include "m2c.h"

M2C_UNK func_ov006_021727e8();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
void *func_ov006_02185600();                        /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
extern M2C_UNK data_ov006_0219500c;
extern M2C_UNK func_ov006_02182524;

void func_ov006_021824a0(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if ((M2C_FIELD(M2C_FIELD(&data_ov006_0219500c, void **, 4), u8 *, 0x1D) == 1) &&
        ((M2C_FIELD(&data_ov006_0219500c, u8 *, 0) == 3) || (M2C_FIELD(func_ov006_02185600(), u8 *, 0xE7) != 0xFF))) {
        func_ov006_021727e8();
    }
    func_ov006_0218b9c8(3, 1, 1, 8);
    func_ov006_0218b9c8(3, 0, 0x14, 8);
    func_ov006_02176ea8(&func_ov006_02182524);
}
