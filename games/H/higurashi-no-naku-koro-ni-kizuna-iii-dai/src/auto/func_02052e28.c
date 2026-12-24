#include "m2c.h"

M2C_UNK func_02052e5c();                   /* extern */
extern M2C_UNK data_0210ee08;
extern s32 data_0210ee1c;

void func_02052e28(s32 *arg0) {
    s32 temp_r0;

    *arg0         = 0;
    temp_r0       = data_0210ee1c - 1;
    data_0210ee1c = temp_r0;
    if (temp_r0 != 0) {
        return;
    }
    func_02052e5c(&data_0210ee08);
}
