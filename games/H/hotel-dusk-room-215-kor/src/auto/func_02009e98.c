#include "m2c.h"

M2C_UNK func_020b9300();         /* extern */
M2C_UNK func_020b91e4();             /* extern */

void func_02009e98(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x116) == -1) {
        return;
    }
    func_020b91e4(arg0 + 0xa8, 0);
    temp_r0 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_r0 != NULL) {
        func_020b9300(arg0 + 0xa8, M2C_FIELD(temp_r0, u8 *, 2), arg1);
    } else {
        func_020b9300(arg0 + 0xa8, 0x7FU, arg1);
    }
    M2C_FIELD(arg0, s16 *, 0x11c) = 0;
}
