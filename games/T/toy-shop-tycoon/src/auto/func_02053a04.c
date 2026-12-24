/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02052ff0();
void func_0204c32c();
void func_02024a38();
s32 func_0201b518();
void func_0201b534();
extern s32 data_0207c668;

void func_02053a04(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x108) - arg1;
    M2C_FIELD(arg0, s32 *, 0x108) = temp_r1;
    if (temp_r1 > 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x130) = 1;
    func_02052ff0(arg0);
    func_0204c32c(M2C_FIELD(arg0, s32 *, 0x12C));
    func_02024a38(data_0207c668, 7);
    if (func_0201b518(arg0, arg0 + 0x174) != 0) {
        return;
    }
    func_0201b534(arg0, arg0 + 0x174);
}
