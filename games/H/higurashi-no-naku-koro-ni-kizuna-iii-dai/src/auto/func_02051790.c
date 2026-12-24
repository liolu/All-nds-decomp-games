#include "m2c.h"

M2C_UNK func_020517e0();                       /* extern */
extern s32 data_0210ee14;

void func_02051790(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    *arg0         = 0;
    temp_r1       = data_0210ee14 + 1;
    data_0210ee14 = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_020517e0(&sp0);
    if (sp0 != 0) {
        *arg0 = sp0;
    }
}
