/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov069_02222e78();
void func_ov069_02222890();
void func_020b7848();
void func_ov069_02222e80();
void func_02016c74();
void func_ov069_02222e08(void *arg0, s32 arg1) {
    struct {
        s32 w[4];
    } sp0;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_r2 < 4) {
        func_ov069_02222890(func_ov069_02222e78(arg0 + 0x1C, temp_r2));
        func_020b7848(&sp0.w[2], arg1);
        func_ov069_02222e80(func_ov069_02222e78(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xEC)), &sp0.w[2]);
        func_02016c74(&sp0.w[2]);
    } else {
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
        func_020b7848(&sp0, arg1);
        func_ov069_02222e08(arg0, &sp0);
        func_02016c74(&sp0);
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg0, s32 *, 0xEC) + 1);
}
