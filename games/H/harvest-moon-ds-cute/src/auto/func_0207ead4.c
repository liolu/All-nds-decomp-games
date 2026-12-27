#include "m2c.h"

M2C_UNK func_0208a0e0(s32);                         /* extern */
M2C_UNK func_0208a340(s32);                         /* extern */
M2C_UNK func_0208a95c(s32);                         /* extern */
M2C_UNK func_020b1dec(s32);                         /* extern */
extern M2C_UNK data_021749cc;

void *func_0207ead4(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021749cc;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0x7100);
    if (temp_r5 != 0) {
        func_0208a95c(temp_r5);
        func_020b1dec(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x70FC);
    if (temp_r5_2 != 0) {
        func_0208a340(temp_r5_2);
        func_020b1dec(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x70F8);
    if (temp_r5_3 != 0) {
        func_0208a0e0(temp_r5_3);
        func_020b1dec(temp_r5_3);
    }
    return arg0;
}
