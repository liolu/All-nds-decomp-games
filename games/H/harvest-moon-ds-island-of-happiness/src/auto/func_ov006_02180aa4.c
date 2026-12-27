/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern M2C_UNK func_ov006_02181ee8;

void func_ov006_02180aa4(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_02172e4c();
    func_ov006_0218c50c(1, 1);
    func_ov006_0218c50c(0, 0x14);
    func_ov006_02176eb8(2, 1);
    func_ov006_02176ea8(&func_ov006_02181ee8);
}
