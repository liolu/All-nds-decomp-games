#include "m2c.h"

M2C_UNK func_ov006_0218dc20();    /* extern */
extern void *data_ov006_02195058;
extern M2C_UNK func_ov006_02187e48;

void func_ov006_02187e0c(M2C_UNK arg0) {
    M2C_FIELD(data_ov006_02195058, u8 *, 0x1D) = (u8) (M2C_FIELD(data_ov006_02195058, u8 *, 0x1D) + 1);
    if ((u32) M2C_FIELD(data_ov006_02195058, u8 *, 0x1D) < 8U) {
        return;
    }
    func_ov006_0218dc20(arg0, &func_ov006_02187e48);
}
