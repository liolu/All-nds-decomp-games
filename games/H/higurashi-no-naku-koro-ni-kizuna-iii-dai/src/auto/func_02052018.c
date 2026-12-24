#include "m2c.h"

M2C_UNK func_0205204c();                   /* extern */
extern M2C_UNK data_0210ee08;
extern s32 data_0210ee18;

void func_02052018(s32 *arg0) {
    s32 temp_r0;

    *arg0         = 0;
    temp_r0       = data_0210ee18 - 1;
    data_0210ee18 = temp_r0;
    if (temp_r0 != 0) {
        return;
    }
    func_0205204c(&data_0210ee08);
}
