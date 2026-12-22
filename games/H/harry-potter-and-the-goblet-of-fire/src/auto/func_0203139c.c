/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200ca54();                       /* extern */
extern s16 data_020f1ee4;
extern s16 data_020f1eec;
extern s32 data_020f1ef4;
extern s32 data_020f1f00;
extern M2C_UNK func_02031258;

void func_0203139c(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = (s32) temp_r1;
        }
        data_020f1f00 = 9;
        return;
    }
    if ((u32) (data_020f1f00 - 4) <= 2U) {
        var_r1 = 1;
    } else {
        temp_r0 = func_0200ca54(&func_02031258);
        if (temp_r0 != 2) {
            if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
                data_020f1ef4 = temp_r0;
            }
            var_r1 = 0;
        } else {
            data_020f1ee4 = 0;
            var_r1        = 1;
            data_020f1eec = 1;
        }
    }
    if (var_r1 == 0) {
        data_020f1f00 = 9;
    }
}
