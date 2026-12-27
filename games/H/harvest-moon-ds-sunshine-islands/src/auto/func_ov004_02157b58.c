#include "m2c.h"

M2C_UNK func_02021e7c();                /* extern */
M2C_UNK func_ov004_02157d44();                      /* extern */
extern M2C_UNK data_ov004_0215c79c;

void func_ov004_02157b58(M2C_UNK arg0) {
    func_ov004_02157d44();
    func_02021e7c(arg0, M2C_FIELD(&data_ov004_0215c79c, s32 *, 0x54));
}
