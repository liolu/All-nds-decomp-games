#include "m2c.h"

M2C_UNK func_0208a0e0(s32);                         /* extern */
M2C_UNK func_0208a340(s32);                         /* extern */
M2C_UNK func_0208a5bc(s32);                         /* extern */
M2C_UNK func_020b1dec(s32);                         /* extern */
extern M2C_UNK data_02174a04;

void *func_020795ac(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02174a04;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0xD4BC);
    if (temp_r5 != 0) {
        func_0208a5bc(temp_r5);
        func_020b1dec(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xD4B8);
    if (temp_r5_2 != 0) {
        func_0208a340(temp_r5_2);
        func_020b1dec(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xD4B4);
    if (temp_r5_3 != 0) {
        func_0208a0e0(temp_r5_3);
        func_020b1dec(temp_r5_3);
    }
    return arg0;
}
