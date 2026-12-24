/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020dfd44();
void func_020dfe7c();
void func_020e0200();
void func_020e0bb4();
void func_020e0e88(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x4E8);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x4E8) = (s32) (temp_r2 - 1);
    }
    func_020dfd44((s32) arg0, arg1);
    func_020dfe7c((s32) arg0);
    func_020e0200((s32) arg0);
    func_020e0bb4((s32) arg0);
}
