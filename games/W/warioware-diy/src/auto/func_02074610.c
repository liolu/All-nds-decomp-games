#include "m2c.h"

M2C_UNK func_02074e18();                      /* extern */
M2C_UNK func_02075550();                 /* extern */
u32 func_020ab40c();                             /* extern */
s32 func_020ab684();                   /* extern */
extern s32 data_020c6fec;
extern s32 data_021cd8b8;

void func_02074610(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r5 > 0) {
        temp_r6 = data_020c6fec;
        if ((u32) temp_r5 > func_020ab40c(temp_r6)) {
            temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x7C);
            temp_r7   = data_020c6fec;
            if (func_020ab684(temp_r5_2, temp_r7, func_020ab40c(temp_r7)) == 0) {
                func_02075550(arg0, temp_r5_2 + func_020ab40c(temp_r6));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 5, data_021cd8b8,
                                                                               M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 4, data_021cd8b8, M2C_FIELD(arg0, s32 *, 0x494));
    func_02074e18(arg0);
}
