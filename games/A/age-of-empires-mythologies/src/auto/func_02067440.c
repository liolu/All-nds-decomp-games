/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201d4e0();                         /* extern */

void func_02067440(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                   = arg1 * 8;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
    func_0201d4e0(temp_r1);
}
