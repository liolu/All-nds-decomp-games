#include "m2c.h"

M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
M2C_UNK func_ov006_02176ef4();      /* extern */
M2C_UNK func_ov006_02176f08();        /* extern */
s32 func_ov006_02186cd8();                          /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c114();               /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern M2C_UNK func_ov006_02177a0c;
extern M2C_UNK func_ov006_0217e404;

void func_ov006_0218393c(void) {
    s32 sp0;

    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if (func_ov006_02186cd8() == 0) {
        return;
    }
    func_ov006_0218c114(0);
    func_ov006_02172e4c();
    func_ov006_0218c50c(1, 1);
    func_ov006_0218c50c(0, 0x15);
    func_ov006_02176eb8(2, 1);
    func_ov006_02176f08(0, &sp0);
    if (sp0 == 0) {
        func_ov006_02176ef4(0, 0);
        func_ov006_02176ea8(&func_ov006_0217e404);
        return;
    }
    func_ov006_02176ea8(&func_ov006_02177a0c);
}
