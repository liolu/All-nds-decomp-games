/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a2290(...);                  
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020abc14(...);        
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ac968(...);      
M2C_UNK func_020ad420(...);         
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;

void func_ov065_022220ec(s8 *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a74d8(arg0 + 0x3C) != 0)) {
        func_020abcc4(sp24, &data_021ec67c);
        temp_r5 = (s32) (func_020a74d8(sp24));
        func_02016c74(sp24);
        if (temp_r5 != 0) {
            func_020a6cf8(sp38, arg0 + 0x3C);
            func_020a6cf8(sp2C, &data_021ec67c);
            func_020a2998(sp44, sp38, sp2C);
            func_020a2990(sp20, sp44);
            if (func_020a2290(sp20, 7) != 0) {
                func_020abc14(sp18, &data_021ec67c);
                func_020ad420(arg0 + 0x3C, sp18, 1);
                func_02016c68(sp18);
                return;
            }
            func_020b400c(sp10, &data_021ec67c);
            func_020ac968(arg0 + 0x3C, sp10, 0x100000);
            func_020a2660(sp10);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x1E) == 0) {
            func_020b400c(sp8, &data_021ec67c);
            func_020ac968(arg0 + 0x3C, sp8, 0x03100000);
            func_020a2660(sp8);
            return;
        }
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x3C, sp0, 0x10100000);
        func_020a2660(sp0);
    }
}
}
