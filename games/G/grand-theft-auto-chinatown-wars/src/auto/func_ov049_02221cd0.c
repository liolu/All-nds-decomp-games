/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov049_02222020();
void func_020a2a3c();
void func_020a297c();
extern M2C_UNK data_ov049_022224bc;

s32 func_ov049_02221cd0(s32 arg0) {
    func_ov049_02222020(arg0);
    *(M2C_UNK *) arg0 = &data_ov049_022224bc;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x54, 0, 0);
    func_020a297c(arg0 + 0x5C);
    func_020a2a3c(arg0 + 0x68, 0, 0);
    return arg0;
}
