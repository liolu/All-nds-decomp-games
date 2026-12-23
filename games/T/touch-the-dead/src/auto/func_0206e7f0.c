/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e780();                 /* extern */

void func_0206e7f0(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (arg1 <= temp_r2) {
        func_0206e780(arg0, temp_r2 * 2);
        return;
    }
    func_0206e780(arg0, temp_r2 + arg1 + 5);
}
