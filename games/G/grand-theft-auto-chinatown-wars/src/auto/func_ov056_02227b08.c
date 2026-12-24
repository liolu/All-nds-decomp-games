/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov056_02224dbc();
void func_ov056_02224db0();
s32 func_020a74d8();
void func_02016c68();
s32 func_ov056_02227b80();
void func_020a8364();
void func_ov056_02227b88();
extern M2C_UNK data_021ec7a8;
void func_ov056_02227b08(void *arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 temp_r7;
    s32 sp10[2];
    var_r4 = 0;
    do {
        if ((*((u8 *) (((s8 *) arg0) + 0x370))) == 0) {
            func_ov056_02224db0((s32) sp10, func_ov056_02224dbc(arg0 + 0x1C, var_r4));
            temp_r7 = func_020a74d8((s32) sp10);
            func_02016c68((s32) sp10);
            if ((temp_r7 != 0) && (func_ov056_02227b80(func_ov056_02224dbc(arg0 + 0x1C, var_r4)) != 0)) {
                func_020a8364((s32) (&data_021ec7a8), 0x4CB, 0, 0xC8, 0, 0, 1, 1);
                func_ov056_02227b88((s32) arg0);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 6);
}
