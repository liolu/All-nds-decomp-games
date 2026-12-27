#include "m2c.h"

s32 func_0209c398(s16, s8);                         /* extern */
M2C_UNK func_0209da00(s32, s8);                     /* extern */
extern void **data_021cf9b4;

s32 func_0209e008(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0209c398(M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s8 *, 2));
    if (temp_r0 == -1) {
        return 0;
    }
    M2C_FIELD(*data_021cf9b4, M2C_UNK(**)(void **, s32, M2C_UNK, M2C_UNK), 0x14)(data_021cf9b4, temp_r0, 0x5C, arg1);
    func_0209da00(temp_r0, M2C_FIELD(arg0, s8 *, 2));
    return 1;
}
