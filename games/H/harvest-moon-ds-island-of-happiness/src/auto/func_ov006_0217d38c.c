#include "m2c.h"

M2C_UNK func_ov006_021752c0();                      /* extern */
M2C_UNK func_ov006_02175644();               /* extern */
M2C_UNK func_ov006_02175658();               /* extern */
M2C_UNK func_ov006_0217566c();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_0217d758();                   /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern void *data_ov006_02194fe4;
extern M2C_UNK func_ov006_0217d418;

void func_ov006_0217d38c(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_021752c0();
    func_ov006_021861c8(0x14);
    if (M2C_FIELD(data_ov006_02194fe4, u8 *, 0x14) == 0) {
        func_ov006_02175644(0);
        func_ov006_0217566c(0);
    } else {
        if (func_ov006_0217d758(0x1A) != 0) {
            func_ov006_02175658(0);
        }
        func_ov006_0217566c(0);
    }
    func_ov006_02176ea8(&func_ov006_0217d418);
}
