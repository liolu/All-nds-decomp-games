#include "m2c.h"

M2C_UNK func_02052e14();                       /* extern */
extern s32 data_0210ee1c;

void func_02052dc4(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    *arg0         = 0;
    temp_r1       = data_0210ee1c + 1;
    data_0210ee1c = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_02052e14(&sp0);
    if (sp0 != 0) {
        *arg0 = sp0;
    }
}
