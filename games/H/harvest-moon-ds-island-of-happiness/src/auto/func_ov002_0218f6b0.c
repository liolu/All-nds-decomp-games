#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0204428c();                 /* extern */
M2C_UNK func_ov002_0218f2a4();                /* extern */
M2C_UNK func_ov002_0218f3a0();                      /* extern */
s32 func_ov002_02191450();                          /* extern */
extern M2C_UNK data_ov002_021a5e24;

void *func_ov002_0218f6b0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5e24;
    func_ov002_0218f3a0();
    temp_r0 = func_ov002_02191450();
    func_0204428c(temp_r0, arg0 + 0x1C);
    if ((s32) M2C_FIELD(arg0, s8 *, 0x18) >= 9) {
        func_0204428c(temp_r0, arg0 + 0xB0);
    }
    func_ov002_0218f2a4(arg0);
    func_0203c898(arg0);
    return arg0;
}
