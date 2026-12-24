/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov107_02229c68();
s32 func_020a74d8();
void func_020abcc4();
s32 func_020a6c54();
void func_02016c74();
void func_ov107_022270dc();
void func_ov107_022286c0();
extern M2C_UNK data_021ec67c;
void func_ov107_02229bd4(s32 arg0) {
    s32 var_r6;
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r7;
    func_ov107_02229c68((s32) sp10, arg0 + 0x668);
    var_r7 = 0;
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8((s32) sp10) != 0) {
        func_ov107_02229c68((s32) sp8, arg0 + 0x668);
        var_r7 = 1;
        func_020abcc4((s32) sp0, (s32) (&data_021ec67c));
        var_r6 = 1;
        if (func_020a6c54((s32) sp0, (s32) sp8) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74((s32) sp0);
    }
    if (var_r7 != 0) {
        func_02016c74((s32) sp8);
    }
    func_02016c74((s32) sp10);
    if ((var_r4 == 0) && ((*((u8 *) (((s8 *) arg0) + 0x5AC))) == 0)) {
        func_ov107_022270dc(arg0 + 0x7A8);
        func_ov107_022286c0(arg0 + 0x7A8);
        *((u8 *) (((s8 *) arg0) + 0x5AC)) = 1U;
    }
}
