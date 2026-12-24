#include "m2c.h"

M2C_UNK func_02051828();                   /* extern */
extern M2C_UNK data_0210ee08;
extern s32 data_0210ee14;

void func_020517f4(s32 *arg0) {
    s32 temp_r0;

    *arg0         = 0;
    temp_r0       = data_0210ee14 - 1;
    data_0210ee14 = temp_r0;
    if (temp_r0 != 0) {
        return;
    }
    func_02051828(&data_0210ee08);
}
