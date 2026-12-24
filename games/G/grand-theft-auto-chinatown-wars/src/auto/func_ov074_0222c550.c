/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov074_0222d704();
void func_020a2a3c();
void func_02001c44();
extern M2C_UNK data_ov074_0222f240;

s32 func_ov074_0222c550(s32 arg0) {
    func_ov074_0222d704(arg0);
    *(M2C_UNK *) arg0 = &data_ov074_0222f240;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_02001c44(arg0 + 0x48);
    return arg0;
}
