/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021710();                         /* extern */

void func_02075044(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        func_02021710(temp_r1);
        return;
    }
    func_02021710(M2C_FIELD(arg0, s32 *, 0));
}
