/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020b4680();              /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ec67c;

void func_ov025_02223d1c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
    func_020ad8fc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0xE8));
    func_020b4680(&data_021ebfe1, M2C_FIELD(arg0, s32 *, 0xE8));
}
