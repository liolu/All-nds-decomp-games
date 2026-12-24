/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a96fc();                            /* extern */
M2C_UNK func_020b5be8();                   /* extern */
extern M2C_UNK data_021ec69c;

void func_020a96e4(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020b5be8(&data_021ec69c);
        return;
    }
    func_020a96fc();
}
