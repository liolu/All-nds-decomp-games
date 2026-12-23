/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006b7c();          /* extern */
M2C_UNK func_020448ac();                            /* extern */
extern s32 data_020c17b0;
extern M2C_UNK data_020c1c30;

void func_02022d78(s32 arg0) {
    if (arg0 == 0) {
        if (M2C_FIELD(&data_020c1c30, s32 *, 4) == 2) {
            func_020448ac();
            return;
        }
        func_02006b7c(data_020c17b0, 0xE, 0, 1);
    }
}
