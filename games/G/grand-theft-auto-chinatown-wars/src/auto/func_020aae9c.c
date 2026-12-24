/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b74c8();         /* extern */
M2C_UNK func_020b76e4();                   /* extern */
extern M2C_UNK data_021ec8b0;

void func_020aae9c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        func_020b76e4(&data_021ec8b0);
    }
    func_020b74c8(&data_021ec8b0, arg1, arg2);
}
