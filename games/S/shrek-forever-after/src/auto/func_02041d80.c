/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041364();                            /* extern */
void *func_020414ec();                           /* extern */
M2C_UNK func_02042d54();                     /* extern */
M2C_UNK func_02042d68();                    /* extern */

void func_02041d80(void) {
    s32 var_r5;
    void *temp_r0;

    func_02041364();
    var_r5 = 0;
    do {
        temp_r0 = func_020414ec(var_r5);
        if (temp_r0 != NULL) {
            func_02042d54(var_r5, M2C_FIELD(temp_r0, u8 *, 0));
            func_02042d68(var_r5, M2C_FIELD(temp_r0, u16 *, 2));
        }
        var_r5 += 1;
    } while (var_r5 < 0x20);
}
