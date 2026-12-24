/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111950();                             /* extern */
M2C_UNK func_02111970();                         /* extern */
M2C_UNK func_0211bc90();                 /* extern */
s32 func_0211bcdc();                          /* extern */
void *func_0211bcf4();                              /* extern */
M2C_UNK func_02143468(); /* extern */
s32 func_02145300();                             /* extern */
M2C_UNK func_02145314();                    /* extern */
M2C_UNK func_021453c8();                    /* extern */
extern M2C_UNK data_0216ee50;
extern M2C_UNK data_0216ee64;
extern M2C_UNK data_0216ee70;

s32 func_0211bb48(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r7;
    void *temp_r0;

    temp_r0 = func_0211bcf4();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 4) != 2) {
        func_02143468(&data_0216ee70, &data_0216ee64, &data_0216ee50, 0xCE);
    }
    temp_r7   = func_0211bcdc(temp_r0);
    temp_r5   = func_02145300();
    temp_r0_2 = func_02111950(temp_r5 + func_02145300(arg2) + 1);
    func_02145314(temp_r0_2, temp_r7);
    func_021453c8(temp_r0_2, arg2);
    func_0211bc90(temp_r0, temp_r0_2);
    func_02111970(temp_r0_2);
    return func_0211bcdc(temp_r0);
}
