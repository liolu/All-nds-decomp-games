/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_020ec39c();                   /* extern */
M2C_UNK func_ov001_020ec3ac();                   /* extern */
extern s32 data_020a78cc;

void func_02098094(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        func_ov001_020ec39c(data_020a78cc);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = 1;
    func_ov001_020ec3ac(data_020a78cc);
}
