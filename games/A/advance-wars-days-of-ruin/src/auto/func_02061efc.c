#include "m2c.h"

M2C_UNK func_020626d4();                      /* extern */
M2C_UNK func_02062e28();                 /* extern */
u32 func_02068c34();                             /* extern */
s32 func_02068eac();                   /* extern */
extern s32 data_02100090;
extern s32 data_0213e4b4;

void func_02061efc(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r5 > 0) {
        temp_r6 = data_02100090;
        if ((u32) temp_r5 > func_02068c34(temp_r6)) {
            temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x7C);
            temp_r7   = data_02100090;
            if (func_02068eac(temp_r5_2, temp_r7, func_02068c34(temp_r7)) == 0) {
                func_02062e28(arg0, temp_r5_2 + func_02068c34(temp_r6));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 5, data_0213e4b4,
                                                                               M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 4, data_0213e4b4, M2C_FIELD(arg0, s32 *, 0x494));
    func_020626d4(arg0);
}
