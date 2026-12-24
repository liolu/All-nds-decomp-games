/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b7848();
s32 func_ov066_0222441c();
void func_ov066_02224f6c();
void func_02016c74();
void func_ov066_02224fa8();
void func_ov066_02224f24(void *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x800);
    if (temp_r1 == 4) {
        func_020b7848(sp0, arg0 + 0x820);
        func_ov066_02224f6c(func_ov066_0222441c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x800)), sp0);
        func_02016c74(sp0);
        return;
    }
    func_ov066_0222441c(arg0 + 0x30, temp_r1);
    func_ov066_02224fa8();
}
