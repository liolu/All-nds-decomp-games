#include "m2c.h"

M2C_UNK func_02061c40();                            /* extern */
M2C_UNK func_020630d0();                 /* extern */
extern M2C_UNK data_02088ae4;

void func_0206118c(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_02061c40();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_020630d0((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_02088ae4 + 0xC, arg0);
}
