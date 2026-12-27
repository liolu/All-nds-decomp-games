#include "m2c.h"

M2C_UNK func_ov006_02173614();                      /* extern */
M2C_UNK func_ov006_021739c0();               /* extern */
M2C_UNK func_ov006_021739d4();               /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern void *data_ov006_02194fe0;
extern M2C_UNK func_ov006_0217c888;

void func_ov006_0217c80c(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_02173614();
    func_ov006_021861c8(0x14);
    if (M2C_FIELD(data_ov006_02194fe0, u8 *, 0x29) == 0) {
        func_ov006_021739c0(0);
    }
    if (M2C_FIELD(data_ov006_02194fe0, u8 *, 0x29) == 0x20) {
        func_ov006_021739d4(0);
    }
    func_ov006_02176ea8(&func_ov006_0217c888);
}
