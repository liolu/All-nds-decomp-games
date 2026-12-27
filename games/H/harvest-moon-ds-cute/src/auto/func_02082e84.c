#include "m2c.h"

M2C_UNK func_0208a0e0(s32);                         /* extern */
M2C_UNK func_0208a340(s32);                         /* extern */
M2C_UNK func_0208a5bc(s32);                         /* extern */
M2C_UNK func_020b1dec(s32);                         /* extern */
extern M2C_UNK data_02174b10;

void *func_02082e84(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02174b10;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0xD538);
    if (temp_r5 != 0) {
        func_0208a5bc(temp_r5);
        func_020b1dec(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xD534);
    if (temp_r5_2 != 0) {
        func_0208a340(temp_r5_2);
        func_020b1dec(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xD530);
    if (temp_r5_3 != 0) {
        func_0208a0e0(temp_r5_3);
        func_020b1dec(temp_r5_3);
    }
    return arg0;
}
