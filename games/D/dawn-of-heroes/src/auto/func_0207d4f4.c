/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206ce90();                         /* extern */
M2C_UNK func_0206d7ec();                      /* extern */

void func_0207d4f4(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_0206ce90(M2C_FIELD(temp_r4, s32 *, 0x18));
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    func_0206d7ec(temp_r4);
}
