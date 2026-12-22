/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02109b74();                             /* extern */
s32 *func_02109e84();                            /* extern */
s32 func_0210b0ac(); /* extern */
void *func_0210cabc();                      /* extern */

s32 func_0210b288(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_02109e84(arg1);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_02109b74(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_0210cabc(temp_r0_2, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0210b0ac(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         temp_r0_2, arg1, arg2);
}
