/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a75ac(...);                    
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020abc28(...);              
M2C_UNK func_020ac300(...);                    
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020acedc(...);                    
M2C_UNK func_020ad0b8(...);               
M2C_UNK func_020b7774(...);                    
M2C_UNK func_020b7848(...);              
M2C_UNK func_020bcec4(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

s32 func_ov070_02228e88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020b7848(sp1C, arg2);
    func_020bcec4(sp14, &data_021ebfe9, arg1, sp1C, arg3, 0, 0);
    func_020abc28(arg0, sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    if (func_020a74d8(arg0) == 0) {
        return (s32) (0);
    }
    func_020acb28(arg0, 1);
    func_020acedc(arg0, arg1);
    func_020ad0b8(arg0, 2, 1);
    func_020a75ac(arg0, 0);
    func_020a6b2c(spC, arg0);
    func_020a7e60(sp24, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 8, sp24);
    func_020aa800(sp24);
    func_020a6bcc(spC);
    func_020b7774(0, 3);
    func_020ac300(arg0, 1);
    return (s32) (1);
}
}
