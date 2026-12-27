/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
s32 *func_ov003_0227c630();          /* extern */

void func_ov003_0227c5f8(M2C_UNK arg0, void *arg1) {
    s32 *temp_r0;
    s32 temp_r4;

    temp_r4 = func_020295ac();
    temp_r0 = func_ov003_0227c630(arg0, arg1);
    if (temp_r0 != NULL) {
        *temp_r0 = M2C_FIELD(arg1, s32 *, 0xB8);
    }
    func_020295c0(temp_r4);
}
