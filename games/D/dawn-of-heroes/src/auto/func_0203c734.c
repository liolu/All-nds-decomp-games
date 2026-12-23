/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204d200();                         /* extern */

void func_0203c734(void *arg0, s32 arg1) {
    void *temp_r1;

    func_0204d200(arg0 + 0x110);
    temp_r1 = M2C_FIELD(arg0, void **, 0x15C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x118) = arg1;
    }
}
