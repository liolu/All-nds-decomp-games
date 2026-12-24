/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a8364(...); 
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac968(...);      
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov069_022225f0(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, u8 *, 0x20) == 0) {
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0x96, 0, 0, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x20) = (u8) (1U);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020abcc4(sp28, arg0 + 0x50);
        temp_r5 = (s32) (func_020a74d8(sp28));
        func_02016c74(sp28);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x50, 1, 0, 1);
        }
        func_020b400c(sp20, &data_021ec67c);
        func_020ac968(arg0 + 0x50, sp20, 0x100000);
        func_020a2660(sp20);
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020abcc4(sp18, arg0 + 0x48);
        temp_r5_2 = (s32) (func_020a74d8(sp18));
        func_02016c74(sp18);
        if (temp_r5_2 != 0) {
            func_020ad0d0(arg0 + 0x48, 1, 0, 1);
        }
        func_020b400c(sp10, &data_021ec67c);
        func_020ac968(arg0 + 0x48, sp10, 0x100000);
        func_020a2660(sp10);
    }
}
}
