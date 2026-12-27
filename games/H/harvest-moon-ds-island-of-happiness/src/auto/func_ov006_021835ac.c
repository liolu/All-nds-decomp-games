#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176f08();        /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
M2C_UNK func_ov006_0218c4b8();      /* extern */
extern M2C_UNK func_ov006_02183618;

void func_ov006_021835ac(void) {
    s32 sp0;

    func_ov006_0218b9c8(2, 0, 0x15, 8);
    func_ov006_0218c4b8(0, 0x15);
    func_ov006_02176f08(0, &sp0);
    if (sp0 == 0) {
        func_ov006_0218b9c8(2, 1, 1, 8);
        func_ov006_0218c4b8(1, 1);
    }
    func_ov006_02176ea8(&func_ov006_02183618);
}
