/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov056_0222ab94();
void func_020a2a3c();
void func_ov056_0222a40c();
extern M2C_UNK data_ov056_0222bff0;

s32 func_ov056_0222a3d8(s32 arg0) {
    func_ov056_0222ab94(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222bff0;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov056_0222a40c(arg0 + 0x40);
    return arg0;
}
