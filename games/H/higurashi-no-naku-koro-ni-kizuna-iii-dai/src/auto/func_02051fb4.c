#include "m2c.h"

M2C_UNK func_02052004();                       /* extern */
extern s32 data_0210ee18;

void func_02051fb4(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    *arg0         = 0;
    temp_r1       = data_0210ee18 + 1;
    data_0210ee18 = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_02052004(&sp0);
    if (sp0 != 0) {
        *arg0 = sp0;
    }
}
