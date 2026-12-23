/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eeedc();         /* extern */
extern s32 data_02160d6c;
extern M2C_UNK func_020fb260;

void func_020fb26c(void *arg0) {
    if (data_02160d6c != 1) {
        data_02160d6c = 1;
        func_020eeedc(M2C_FIELD(arg0, s32 *, 0xC), &func_020fb260, 0);
        data_02160d6c = 0;
    }
}
