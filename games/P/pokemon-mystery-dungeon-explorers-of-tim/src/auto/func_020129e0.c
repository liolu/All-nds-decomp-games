#include "m2c.h"

M2C_UNK func_020131cc();                            /* extern */
void *func_020131e8();                       /* extern */
M2C_UNK func_02013224();                            /* extern */
extern M2C_UNK data_0229f43c;

void func_020129e0(s16 arg0, s16 arg1) {
    void *temp_r0;

    if (M2C_FIELD(&data_0229f43c, u16 *, 8) == 0x3E7) {
        return;
    }
    func_020131cc();
    M2C_FIELD(&data_0229f43c, s16 *, 0xA) = arg1;
    temp_r0                               = func_020131e8(0xA);
    M2C_FIELD(temp_r0, s16 *, 6)          = arg1;
    M2C_FIELD(temp_r0, s16 *, 8)          = arg0;
    func_02013224();
}
