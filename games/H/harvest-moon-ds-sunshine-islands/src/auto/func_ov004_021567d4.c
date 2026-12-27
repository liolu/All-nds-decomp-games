#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
extern M2C_UNK data_ov004_0215c480;

void *func_ov004_021567d4(void *arg0, s32 arg1) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215c480;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
