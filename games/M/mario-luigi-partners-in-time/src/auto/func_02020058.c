/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201d0d4();                 /* extern */
M2C_UNK func_02029ba4();                         /* extern */

void func_02020058(void *arg0) {
    s16 var_r5;

    if (M2C_FIELD(arg0, s32 *, 0xF00) == 0) {
        return;
    }
    var_r5 = M2C_FIELD(arg0, u16 *, 0xF08) - 1;
    if ((s32) var_r5 >= 0) {
        do {
            func_0201d0d4(arg0, var_r5);
            var_r5 -= 1;
        } while ((s32) var_r5 >= 0);
    }
    func_02029ba4(M2C_FIELD(arg0, s32 *, 0xF00));
    M2C_FIELD(arg0, s32 *, 0xF00) = 0;
    M2C_FIELD(arg0, u16 *, 0xF08) = 0U;
}
