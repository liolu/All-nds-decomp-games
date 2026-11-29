#include "m2c.h"

M2C_UNK func_ov004_020b8768();                      /* extern */
extern M2C_UNK data_ov004_020c9828;

void *func_ov004_020b9260(void *arg0, s32 arg1) {
    func_ov004_020b8768();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c9828;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    return arg0;
}
