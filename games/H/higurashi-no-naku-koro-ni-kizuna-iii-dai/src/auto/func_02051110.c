#include "m2c.h"

M2C_UNK func_02051790();                       /* extern */
M2C_UNK func_02051fb4();                       /* extern */
M2C_UNK func_02052dc4();                       /* extern */
extern M2C_UNK data_0210ee08;

void func_02051110(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    *arg0                               = 0;
    temp_r1                             = M2C_FIELD(&data_0210ee08, s32 *, 4) + 1;
    M2C_FIELD(&data_0210ee08, s32 *, 4) = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_02052dc4(&sp0);
    if (sp0 != 0) {
        *arg0 = -1;
        return;
    }
    func_02051fb4(&sp0);
    if (sp0 != 0) {
        *arg0 = -1;
        return;
    }
    func_02051790(&sp0);
    if (sp0 != 0) {
        *arg0 = -1;
    }
}
