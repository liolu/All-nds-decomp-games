/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0204943c();                         /* extern */
M2C_UNK func_02049678();               /* extern */

void func_02046d78(void *arg0) {
    s32 temp_r1;

    func_0204943c(M2C_FIELD(arg0, s32 *, 4) + 0x5D2);
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    func_02049678(temp_r1 + 0x5D2, temp_r1, M2C_FIELD(arg0, s32 *, 0x10));
}
