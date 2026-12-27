#include "m2c.h"

M2C_UNK func_ov004_02159ec8();                   /* extern */
extern M2C_UNK data_ov004_0215c520;

void *func_ov004_02156b5c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215c520;
    func_ov004_02159ec8(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    return arg0;
}
