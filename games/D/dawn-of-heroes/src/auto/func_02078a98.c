/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cfd4();         /* extern */
extern s32 data_020c5270;
extern M2C_UNK func_02078a8c;

void func_02078a98(void *arg0) {
    if (data_020c5270 != 1) {
        data_020c5270 = 1;
        func_0206cfd4(M2C_FIELD(arg0, s32 *, 0xC), &func_02078a8c, 0);
        data_020c5270 = 0;
    }
}
