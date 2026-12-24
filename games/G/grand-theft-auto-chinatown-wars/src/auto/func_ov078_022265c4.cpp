/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                          
M2C_UNK func_020a719c(...);                 
s32 func_020a74d8(...);                       
M2C_UNK func_020a75ac(...);                 
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020abd84(...);            
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020abf54(...);                 
M2C_UNK func_020ac300(...);                 
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020ad15c(...);            
s32 func_020b7774(...);                        
M2C_UNK func_020bceb8(...); 
M2C_UNK func_ov078_0222499c(...);           
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_02231008;

void func_ov078_022265c4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r4;

    func_02016cf0(arg0, &data_ov078_02231008);
    func_020bceb8(sp1C, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x1C, sp1C);
    func_02016c68(sp1C);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_020abdb8(arg0 + 0x1C, arg2);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a719c(arg0 + 0x1C, 0);
    func_020abf54(arg0 + 0x1C, 0xC8);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (arg3);
    func_020abcc4(sp14, &data_021ec67c);
    temp_r4 = (s32) (func_020a74d8(sp14));
    func_02016c74(sp14);
    if (temp_r4 != 0) {
        func_ov078_0222499c(arg0, 0);
    } else {
        func_ov078_0222499c(arg0, 1);
    }
    if (func_020b7774(0, 0x64) <= 0x4B) {
        func_020ac300(arg0 + 0x1C, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (arg4);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6b2c(spC, arg0 + 0x1C);
        func_020a7e60(sp30, &data_021ec7a8, spC, 4, 1);
        func_020aa8d0(arg0 + 0x28, sp30);
        func_020aa800(sp30);
        func_020a6bcc(spC);
        func_020aa758(sp24, arg0 + 0x28);
        func_02001970(sp8, 0x800);
        func_020a7f1c(&data_021ec7a8, sp24, 5, 2, sp8, 0);
        func_020aa800(sp24);
    }
}
}
