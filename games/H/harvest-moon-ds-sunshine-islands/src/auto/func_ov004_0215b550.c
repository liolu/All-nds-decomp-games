#include "m2c.h"

M2C_UNK func_ov004_02158b4c(); /* extern */
M2C_UNK func_ov004_0215b68c();                /* extern */
extern M2C_UNK data_ov004_0215d5c0;
extern M2C_UNK data_ov004_0215d5f4;

void *func_ov004_0215b550(void *arg0) {
    func_ov004_02158b4c(arg0, &data_ov004_0215d5c0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215d5f4;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    func_ov004_0215b68c(arg0);
    return arg0;
}
