/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                       
s32 func_020b7be4(...);                       
M2C_UNK func_ov080_0222403c(...);     

void func_ov080_02226f28(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;

    func_ov080_0222403c(sp28, arg0 + 0x94);
    temp_r5 = (s32) (func_020a74d8(sp28));
    func_02016c74(sp28);
    if (temp_r5 != 0) {
        func_ov080_0222403c(sp20, arg0 + 0x94);
        M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (func_020b7be4(sp20));
        func_02016c74(sp20);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC8) <= 0x32) {
            func_ov080_0222403c(sp18, arg0 + 0x94);
            func_020a7004(sp18, 1, 1, 1, 1, 1, 1, 1, 1, 0);
            func_02016c74(sp18);
            M2C_FIELD(arg0, s8 *, 0xCC) = (s8) (0);
        }
    }
}
}
