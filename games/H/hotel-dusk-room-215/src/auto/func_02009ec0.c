#include "m2c.h"

M2C_UNK func_020b81d0();         /* extern */
M2C_UNK func_020b8320();             /* extern */

void func_02009ec0(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x112) == -1) {
        return;
    }
    func_020b8320(arg0 + 0xA4, 0);
    temp_r0 = M2C_FIELD(arg0, void **, 0x10C);
    if (temp_r0 != NULL) {
        func_020b81d0(arg0 + 0xA4, M2C_FIELD(temp_r0, u8 *, 2), arg1);
    } else {
        func_020b81d0(arg0 + 0xA4, 0x7FU, arg1);
    }
    M2C_FIELD(arg0, s16 *, 0x118) = 0;
}
