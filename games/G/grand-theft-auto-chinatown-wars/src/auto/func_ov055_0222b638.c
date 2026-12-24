/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov055_0222b674();
void func_02001c44();
void func_020a2a3c();
extern M2C_UNK data_ov055_0222d084;

s32 func_ov055_0222b638(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov055_0222d084;
    func_ov055_0222b674(arg0 + 0x1c);
    func_02001c44(arg0 + 0xc0);
    func_020a2a3c(arg0 + 0xd0, 0, 0);
    func_020a2a3c(arg0 + 0xd8, 0, 0);
    return arg0;
}
