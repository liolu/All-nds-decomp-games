/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov056_0222ab94();
void func_020a2a3c();
extern M2C_UNK data_ov056_0222c450;

s32 func_ov056_0222a4d4(s32 arg0) {
    func_ov056_0222ab94(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222c450;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    func_020a2a3c(arg0 + 0x68, 0, 0);
    func_020a2a3c(arg0 + 0x70, 0, 0);
    func_020a2a3c(arg0 + 0x78, 0, 0);
    return arg0;
}
