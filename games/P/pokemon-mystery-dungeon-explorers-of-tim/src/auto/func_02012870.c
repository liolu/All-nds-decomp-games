#include "m2c.h"

s32 func_0200b2b4();                         /* extern */
M2C_UNK func_020131cc();                            /* extern */
void *func_020131e8();                       /* extern */
M2C_UNK func_02013224();                      /* extern */
extern M2C_UNK data_0229f43c;

void func_02012870(u16 arg0) {
    s16 var_r1;
    void *temp_r0;

    if ((arg0 != 0x3E7) && (arg0 != M2C_FIELD(&data_0229f43c, u16 *, 8))) {
        func_020131cc();
        M2C_FIELD(&data_0229f43c, u16 *, 6)   = arg0;
        M2C_FIELD(&data_0229f43c, u16 *, 8)   = arg0;
        M2C_FIELD(&data_0229f43c, s16 *, 0xA) = 0x100;
        temp_r0                               = func_020131e8(7);
        M2C_FIELD(temp_r0, u16 *, 4)          = arg0;
        if (func_0200b2b4(3) != 0) {
            var_r1 = 0;
        } else {
            var_r1 = 0x100;
        }
        M2C_FIELD(temp_r0, s16 *, 6) = var_r1;
        M2C_FIELD(temp_r0, s16 *, 8) = 0;
        func_02013224(temp_r0);
    }
}
