#include "m2c.h"

s32 func_ov006_02189f0c();                          /* extern */
M2C_UNK func_ov006_0218dc28();      /* extern */
extern void *data_ov006_02194f90;

void func_ov006_021771ec(M2C_UNK arg0) {
    if (func_ov006_02189f0c() == 0) {
        return;
    }
    M2C_FIELD(data_ov006_02194f90, s8 *, 0x1E2A1) = 1;
    func_ov006_0218dc28(0, arg0);
}
