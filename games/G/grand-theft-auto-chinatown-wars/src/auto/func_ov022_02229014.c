/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov022_02229044();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov022_0222ad78;

s32 func_ov022_02229014(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov022_0222ad78;
    func_ov022_02229044(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_020a2a3c(arg0 + 0x2C, 0, 0);
    return arg0;
}
