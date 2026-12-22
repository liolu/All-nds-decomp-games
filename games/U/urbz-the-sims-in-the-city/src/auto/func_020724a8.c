/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207204c();                    /* extern */
s32 func_0207272c();        /* extern */
extern M2C_UNK data_02141120;
extern s32 data_02141c2c;

s32 func_020724a8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0207272c(M2C_FIELD(&data_02141120, u8 *, 0x805), arg0, arg1, M2C_FIELD(&data_02141120, u8 *, 0x818));
    if (temp_r0 != 0) {
        func_0207204c(temp_r0, data_02141c2c);
    }
    return temp_r0;
}
