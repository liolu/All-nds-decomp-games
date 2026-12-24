/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b5e14();    /* extern */
M2C_UNK func_020b5f2c();                   /* extern */
M2C_UNK func_020b5f3c();                   /* extern */
extern M2C_UNK data_021ec66c;

void func_020aa2a4(u8 *arg0, s32 arg1) {
    if (*arg0 != 0) {
        func_020b5f3c(&data_021ec66c);
    }
    func_020b5e14(&data_021ec66c, arg1, 0, 0);
    func_020b5f2c(&data_021ec66c);
    *arg0 = 1;
}
