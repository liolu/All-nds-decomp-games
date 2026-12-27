#include "m2c.h"

M2C_UNK func_0208a0e0(s32);                         /* extern */
M2C_UNK func_0208a340(s32);                         /* extern */
M2C_UNK func_020b1dec(s32);                         /* extern */
extern M2C_UNK data_02174aec;

void *func_02086358(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02174aec;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x9500);
    if (temp_r4 != 0) {
        func_0208a340(temp_r4);
        func_020b1dec(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x94FC);
    if (temp_r4_2 != 0) {
        func_0208a0e0(temp_r4_2);
        func_020b1dec(temp_r4_2);
    }
    return arg0;
}
