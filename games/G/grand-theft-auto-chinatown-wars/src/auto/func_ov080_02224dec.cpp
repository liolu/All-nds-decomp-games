/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a7298(...);                    
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020abc28(...);              
M2C_UNK func_020ac300(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020ad15c(...);               
M2C_UNK func_020b7848(...);              
M2C_UNK func_020b7bc4(...);                    
M2C_UNK func_020b8c34(...);                    
M2C_UNK func_020bcec4(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov080_02224dec(s32 arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020b7848(sp28, arg0 + 0x68);
    func_020bcec4(sp20, &data_021ebfe9, 8, sp28, 0, 0, 0);
    func_020abc28(arg0 + 0x1C, sp20);
    func_02016c68(sp20);
    func_02016c74(sp28);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a719c(arg0 + 0x1C, 1);
    func_020ac300(arg0 + 0x1C, 0);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a7298(arg0 + 0x1C, 0);
    func_020a6b2c(sp18, arg0 + 0x1C);
    func_020a7e60(sp30, &data_021ec7a8, sp18, 4, 1);
    func_020aa8d0(arg0 + 0x44, sp30);
    func_020aa800(sp30);
    func_020a6bcc(sp18);
    func_020b7bc4(arg0 + 0x68, 1);
    func_020b8c34(arg0 + 0x68, 0);
}
}
