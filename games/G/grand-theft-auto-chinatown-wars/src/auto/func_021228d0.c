/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110f10();                         /* extern */
M2C_UNK func_02111970();                      /* extern */

void func_021228d0(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02110f10(M2C_FIELD(temp_r4, s32 *, 0x18));
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    func_02111970(temp_r4);
}
