#include "m2c.h"

M2C_UNK func_02061c58();                         /* extern */
M2C_UNK func_020630d0();                 /* extern */
void *func_02063130();                  /* extern */
extern M2C_UNK data_02088ae4;

s32 func_02060f28(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_02088ae4;
    temp_r0 = func_02063130(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_020630d0(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_02061c58(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
