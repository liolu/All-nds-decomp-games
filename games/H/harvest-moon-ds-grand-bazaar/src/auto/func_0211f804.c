#include "m2c.h"

u32 func_02003670();                             /* extern */
s32 func_020038e8();                   /* extern */
M2C_UNK func_0212000c();                      /* extern */
M2C_UNK func_02120744();                 /* extern */
extern s32 data_021550b0;
extern s32 data_02281574;

void func_0211f804(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r5 > 0) {
        temp_r6 = data_021550b0;
        if ((u32) temp_r5 > func_02003670(temp_r6)) {
            temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x7C);
            temp_r7   = data_021550b0;
            if (func_020038e8(temp_r5_2, temp_r7, func_02003670(temp_r7)) == 0) {
                func_02120744(arg0, temp_r5_2 + func_02003670(temp_r6));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 5, data_02281574,
                                                                               M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 4, data_02281574, M2C_FIELD(arg0, s32 *, 0x494));
    func_0212000c(arg0);
}
