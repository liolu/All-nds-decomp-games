/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b6868();  /* extern */
void *func_020b7588();                              /* extern */

s32 func_020b735c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_020b7588();
    if (M2C_FIELD(temp_r0, u8 *, 0xB) != 0) {
        func_020b6868(arg0 + 0x1C, 1, temp_r0, arg2, arg3);
    }
    if (M2C_FIELD(temp_r0, u8 *, 0xB) != 0) {
        return 1;
    }
    return 0;
}
