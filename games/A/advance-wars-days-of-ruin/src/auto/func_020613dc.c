#include "m2c.h"

void *func_02037794();                           /* extern */
M2C_UNK func_02060398(); /* extern */
M2C_UNK func_02061dd0(); /* extern */
extern s32 data_0213db84;
extern M2C_UNK func_02061184;
extern M2C_UNK func_0206133c;

void *func_020613dc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    void *temp_r0;

    if ((arg6 == 0) && (data_0213db84 != 1)) {
        return NULL;
    }
    temp_r0 = func_02037794(0x638);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0x630) = arg7;
    M2C_FIELD(temp_r0, s32 *, 0x634) = arg8;
    M2C_FIELD(temp_r0, s32 *, 0x624) = 0;
    func_02061dd0(temp_r0 + 0x4C, arg0, arg1, arg2, arg3, arg6, &func_02061184, temp_r0);
    func_02060398(temp_r0, arg4, arg5, arg6, &func_0206133c, temp_r0);
    return temp_r0;
}
