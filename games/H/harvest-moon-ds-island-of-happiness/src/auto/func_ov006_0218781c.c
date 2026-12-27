#include "m2c.h"

M2C_UNK func_020182c0();                     /* extern */
M2C_UNK func_ov006_0218dc20();    /* extern */
extern void *data_ov006_02195058;
extern M2C_UNK func_ov006_0218787c;

void func_ov006_0218781c(M2C_UNK arg0) {
    M2C_FIELD(data_ov006_02195058, s8 *, 0x1A) = (s8) (M2C_FIELD(data_ov006_02195058, s8 *, 0x1A) - 1);
    func_020182c0(0x04000050, M2C_FIELD(data_ov006_02195058, s8 *, 0x1A));
    if ((s32) M2C_FIELD(data_ov006_02195058, s8 *, 0x1A) > -0xC) {
        return;
    }
    func_ov006_0218dc20(arg0, &func_ov006_0218787c);
}
