#include "m2c.h"

M2C_UNK func_0203118c();    /* extern */
extern M2C_UNK data_020ffc58;

void func_0203e0dc(void) {
    M2C_FIELD(&data_020ffc58, s8 *, 0x4C8) = 0;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4C9) = 0;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4CA) = 0;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4CB) = 0;
    func_0203118c(M2C_FIELD(&data_020ffc58, s8 *, 0x4CA), M2C_FIELD(&data_020ffc58, s8 *, 0x4CB), 0, 0);
}
