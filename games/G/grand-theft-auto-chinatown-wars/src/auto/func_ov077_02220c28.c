/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov077_02220c70();
void func_02001968();
s32 func_ov077_02220c08();
s32 func_ov077_02220c78();
s64 func_01ff8a30();
void func_ov077_02220c68();
void func_ov077_02220c28(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r5;
    s64 temp_ret;

    func_ov077_02220c70(&sp0, arg2);
    func_02001968(&sp4, arg1);
    temp_r5  = func_ov077_02220c08(&sp4);
    temp_ret = func_01ff8a30(temp_r5, func_ov077_02220c78(&sp0));
    func_ov077_02220c68(arg0, 0, temp_ret);
}
