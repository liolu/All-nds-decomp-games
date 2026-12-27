#include "m2c.h"

s32 func_ov008_021ae800();                       /* extern */
s32 func_ov008_021b6b70();                   /* extern */
M2C_UNK func_ov008_021b6c3c();               /* extern */
M2C_UNK func_ov008_021b8c40();     /* extern */
extern s32 data_ov008_021fcee0;

s32 func_ov008_021b8a70(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_ov008_021b6b70(1);
    temp_r0 = func_ov008_021b6b70(4);
    func_ov008_021b8c40(temp_r5, arg0, temp_r0);
    data_ov008_021fcee0 = 4;
    if (func_ov008_021ae800(temp_r0) == 0) {
        return 0xC;
    }
    func_ov008_021b6c3c(2);
    return 0x11;
}
