/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
s32 func_ov003_0228a348();                   /* extern */
extern M2C_UNK data_ov003_022ad3e0;

s32 func_ov003_0227c15c(M2C_UNK arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    temp_r6                                   = func_020295ac();
    temp_r7                                   = M2C_FIELD(&data_ov003_022ad3e0, s32 *, 0);
    temp_r8                                   = M2C_FIELD(&data_ov003_022ad3e0, s32 *, 4);
    M2C_FIELD(&data_ov003_022ad3e0, s32 *, 0) = 0;
    M2C_FIELD(&data_ov003_022ad3e0, s32 *, 4) = 0;
    temp_r5                                   = func_ov003_0228a348(arg0);
    M2C_FIELD(&data_ov003_022ad3e0, s32 *, 0) = temp_r7;
    M2C_FIELD(&data_ov003_022ad3e0, s32 *, 4) = temp_r8;
    func_020295c0(temp_r6);
    return temp_r5;
}
