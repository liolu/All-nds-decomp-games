/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov056_0222ab94();
void func_020a2a3c();
extern M2C_UNK data_ov056_0222c370;

s32 func_ov056_0222a5dc(s32 arg0) {
    func_ov056_0222ab94(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222c370;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
