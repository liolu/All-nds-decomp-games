/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a7958(...); 
s32 func_020aa5f0(...); 
M2C_UNK func_020abf34(...);                    
M2C_UNK func_020af454(...);                            
s32 func_ov063_022266e4(...);                       
M2C_UNK func_ov063_0222690c(...);        
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ec67c;

void func_ov063_02226850(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r5;

    func_020af454();
    func_020a14b8(sp1C);
    func_020a6cf8(sp30, arg0 + 0x1C);
    func_02001970(sp18, 0x6000);
    func_020a1694(sp1C, sp30, sp18);
    func_020a6b2c(sp10, &data_021ec67c);
    func_02001970(spC, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(sp1C, sp10, spC));
    func_020a6bcc(sp10);
    if (temp_r5 != 0) {
        func_020a6cf8(sp24, &data_021ec67c);
        func_ov063_0222690c(sp8, 0x1000);
        func_020a7958(&data_021ebfe7, sp24, 4, sp8, 0, 0);
    }
    if (func_ov063_022266e4(arg0 + 0x1C) != 0) {
        func_020abf34(arg0 + 0x28, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x30) == 0) {
        M2C_FIELD(arg0, u8 *, 0x30) = (u8) (1U);
        func_02016c80(arg0 + 0x40);
    }
    func_020a17c8(sp1C);
}
}
