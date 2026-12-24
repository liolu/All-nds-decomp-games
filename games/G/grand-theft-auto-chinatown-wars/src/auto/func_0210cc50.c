/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cd64();
s32 func_0210cc50(s32 arg0, s32 arg1) {
    u8 temp_r0_2;
    s8 *new_var;
    void *temp_r0;
    temp_r0 = (void *) func_0210cd64(1);
    new_var = (s8 *) temp_r0;
    if (!((*((u8 *) (new_var + 8))) & arg0)) {
        *((u8 *) (((s8 *) temp_r0) + 8)) = (u8) ((*((u8 *) (((s8 *) temp_r0) + 8))) | arg0);
        return (*((s32(**)(s32, s32))(((s8 *) temp_r0) + 0)))(arg0, arg1);
    }
    if (((!(*((u8 *) (((s8 *) temp_r0) + 8)))) && (!(*((u8 *) (((s8 *) temp_r0) + 8))))) &&
        (!(*((u8 *) (((s8 *) temp_r0) + 8))))) {
    }
    return 0;
}
