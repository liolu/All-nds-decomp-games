#include "m2c.h"

void func_0208d52c();
extern M2C_UNK data_0224532c;
extern M2C_UNK func_0208d638;

void func_0208d4e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u8 arg6, u8 arg7) {
    func_0208d52c(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    M2C_FIELD(&data_0224532c, M2C_UNK **, 0xC) = &func_0208d638;
}
