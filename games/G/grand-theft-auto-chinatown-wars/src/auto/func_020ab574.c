/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3784();
void func_020b3538();
void func_020aaf0c();
extern M2C_UNK data_021ebff0;

void func_020ab574(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6, s32 arg7) {
    func_020b3784((s32) &data_021ebff0);
    func_020b3538((s32) &data_021ebff0, arg4, arg5, (s32) arg6, arg7, 1);
    func_020aaf0c(arg0, arg1, arg2, arg3, 0, 0, 0, 0);
}
