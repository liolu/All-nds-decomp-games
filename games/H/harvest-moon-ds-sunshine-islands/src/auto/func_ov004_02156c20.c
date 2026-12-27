#include "m2c.h"

M2C_UNK func_ov004_02156b5c();                      /* extern */
extern M2C_UNK data_ov004_0215c508;

void *func_ov004_02156c20(void *arg0) {
    func_ov004_02156b5c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215c508;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = -1;
    return arg0;
}
