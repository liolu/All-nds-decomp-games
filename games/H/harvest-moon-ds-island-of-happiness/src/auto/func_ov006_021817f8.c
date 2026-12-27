#include "m2c.h"

M2C_UNK func_ov006_021727e8();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
extern u8 data_ov006_02195004;
extern M2C_UNK func_ov006_0218186c;

void func_ov006_021817f8(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (data_ov006_02195004 == 0) {
        func_ov006_021727e8();
    }
    if (data_ov006_02195004 == 0) {
        func_ov006_0218b9c8(3, 1, 1, 8);
    }
    func_ov006_0218b9c8(3, 0, 0x14, 8);
    func_ov006_02176ea8(&func_ov006_0218186c);
}
