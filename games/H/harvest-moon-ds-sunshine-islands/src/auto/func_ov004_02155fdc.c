#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_ov004_0215618c();                /* extern */
M2C_UNK func_ov004_021587d0();                   /* extern */
extern M2C_UNK data_ov004_0215c0ac;

void *func_ov004_02155fdc(void *arg0, s32 arg1) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215c0ac;
    func_ov004_021587d0(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    M2C_FIELD(arg0, s8 *, 0x29)  = 0;
    func_ov004_0215618c(arg0);
    return arg0;
}
