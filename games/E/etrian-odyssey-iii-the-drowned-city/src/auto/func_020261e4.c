/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020274a8();                     /* extern */
void *func_020275f0(); /* extern */
M2C_UNK func_02028964();                 /* extern */
extern M2C_UNK data_020fca78;
extern M2C_UNK func_02026a28;

s32 func_020261e4(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_020275f0(arg1, arg2 + 0x14, &func_02026a28, 0, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    temp_r0_2                       = func_020274a8(temp_r0 + 0x14, arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = temp_r0_2;
    func_02028964((arg0 * 0x24) + (s32) &data_020fca78 + 0xC, temp_r0);
    return 1;
}
