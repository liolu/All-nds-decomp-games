/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6c54(...);            
s32 func_020a74d8(...);                       
M2C_UNK func_020a77cc(...);              
M2C_UNK func_020abcc4(...);        
s32 func_ov070_02224e28(...);                          
extern M2C_UNK data_021ec67c;

s32 func_ov070_02226134(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    if (func_ov070_02224e28() == 0) {
        return (s32) (0);
    }
    func_020abcc4(sp18, &data_021ec67c);
    temp_r4_3 = (s32) (func_020a74d8(sp18));
    func_02016c74(sp18);
    if (temp_r4_3 != 0) {
        func_020a77cc(sp10, arg0 + 0x90);
        func_020abcc4(sp8, &data_021ec67c);
        temp_r4_2 = (s32) (func_020a6c54(sp10, sp8));
        func_02016c74(sp8);
        func_020a6bcc(sp10);
        return (s32) (temp_r4_2);
    }
    func_020a77cc(sp0, arg0 + 0x90);
    temp_r4 = (s32) (func_020a6c54(sp0, &data_021ec67c));
    func_020a6bcc(sp0);
    return (s32) (temp_r4);
}
}
