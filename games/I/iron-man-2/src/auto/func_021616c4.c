/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02161374();                            /* extern */
M2C_UNK func_02161410();                         /* extern */
M2C_UNK func_02161964();                            /* extern */
extern s32 *data_021b4f60;
extern M2C_UNK data_021b55a0;

void func_021616c4(void *arg0) {
    M2C_FIELD(&data_021b55a0, M2C_UNK(**)(s32, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_02161374();
    func_02161964();
    func_02161410(8);
    *data_021b4f60 = 0;
}
