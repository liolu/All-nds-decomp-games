#include "m2c.h"

M2C_UNK func_ov004_020be70c();                      /* extern */
extern M2C_UNK data_ov004_020ca6e0;

void *func_ov004_020c7dec(void *arg0) {
    func_ov004_020be70c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020ca6e0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
