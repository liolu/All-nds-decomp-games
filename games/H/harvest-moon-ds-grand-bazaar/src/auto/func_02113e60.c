#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
void *func_0211293c();                              /* extern */

s32 func_02113e60(void) {
    s32 *temp_r1;
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_020c6aa8();
    temp_r0 = func_0211293c();
    var_r5  = 0;
    if (temp_r0 == NULL) {
        func_020c6abc(temp_r4);
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 **, 0x2270);
    if ((temp_r1 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        var_r5 = *temp_r1;
    }
    func_020c6abc(temp_r4);
    return var_r5;
}
