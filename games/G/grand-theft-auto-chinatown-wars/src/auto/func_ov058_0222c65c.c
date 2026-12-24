/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov058_0222cc94();
void func_020a2a3c();
extern M2C_UNK data_ov058_0222e260;

s32 func_ov058_0222c65c(s32 arg0) {
    func_ov058_0222cc94(arg0);
    *(M2C_UNK *) arg0 = &data_ov058_0222e260;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    func_020a2a3c(arg0 + 0x68, 0, 0);
    func_020a2a3c(arg0 + 0x70, 0, 0);
    return arg0;
}
