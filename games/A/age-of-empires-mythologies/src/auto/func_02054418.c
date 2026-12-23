/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200347c();                    /* extern */
M2C_UNK func_02119840();                         /* extern */
s32 func_02119854();                                /* extern */
extern s8 data_02158190;
extern M2C_UNK data_021581d0;

void func_02054418(void) {
    if (func_02119854() == 0) {
        func_02119840(1);
        func_0200347c(0, 0);
        func_0200347c(0, 1);
    }
    data_02158190                         = 0;
    M2C_FIELD(&data_021581d0, s8 *, 0x10) = 0;
}
