#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_ov004_02157f0c();                /* extern */
M2C_UNK func_ov004_021585d8();                   /* extern */
extern M2C_UNK data_ov004_0215ce58;

void *func_ov004_02157db8(void *arg0, s32 arg1) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215ce58;
    func_ov004_021585d8(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_ov004_02157f0c(arg0);
    return arg0;
}
