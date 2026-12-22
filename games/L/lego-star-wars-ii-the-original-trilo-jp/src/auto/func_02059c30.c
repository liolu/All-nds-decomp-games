/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02059c84();                      /* extern */
extern s32 (*data_021017c8)(s32, M2C_UNK, M2C_UNK);

void func_02059c30(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        return;
    }
    temp_r0                   = data_021017c8(M2C_FIELD(arg0, u16 *, 2) * 2, 0, 0);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0) = 1U;
    func_02059c84(arg0);
}
