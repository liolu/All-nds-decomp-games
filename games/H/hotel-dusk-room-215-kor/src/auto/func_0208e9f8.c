#include "m2c.h"

void func_020d066c();
s32 func_02008514();
void func_0208e764();
extern M2C_UNK data_020f9818;
extern M2C_UNK data_020fdc58;

void func_0208e9f8(s32 arg0, s32 arg1) {
    s32 sp0[16];

    func_020d066c(sp0, &data_020f9818, arg1, arg0 + 4);
    func_0208e764(arg0, func_02008514(&data_020fdc58, sp0, 0, 1));
}
