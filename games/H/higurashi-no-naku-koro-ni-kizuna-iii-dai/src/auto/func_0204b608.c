#include "m2c.h"

s32 func_02011dd8();                             /* extern */
M2C_UNK func_0204b49c();  /* extern */
M2C_UNK func_0204b510();  /* extern */

void func_0204b608(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;
    void *temp_ip;

    temp_ip = M2C_FIELD(arg0, void **, 0x20);
    if (temp_ip == NULL) {
        func_0204b49c(arg2, arg3, arg1, func_02011dd8(arg1));
        return;
    }
    if (M2C_FIELD(temp_ip, s32 *, 0x14) == 3) {
        func_0204b510(arg2, arg3, M2C_FIELD(arg0, s32 *, 0x1C), arg1);
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    func_0204b49c(arg2, arg3, temp_r4, func_02011dd8(temp_r4));
}
