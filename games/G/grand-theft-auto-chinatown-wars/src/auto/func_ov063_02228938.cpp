/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a690c(...);                    
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a723c(...);                    
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020b439c(...); 
M2C_UNK func_020bd22c(...); 
M2C_UNK func_ov063_02221d24(...); 
s32 func_ov063_02222e38(...);                          
M2C_UNK func_ov063_02228878(...);                
M2C_UNK func_ov063_0222c548(...);             
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov063_02228938(s8 *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];

    func_020a6cf8(sp3C, arg0 + 0x1C);
    func_ov063_0222c548(sp24);
    func_02001970(sp14, 0xC00);
    func_ov063_02221d24(sp30, sp24, sp14);
    func_01ff91c0(sp48, sp3C, sp30);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
    }
    func_020bd22c(spC, &data_021ebfe9, 0xBE, 0);
    func_020a68dc(arg0 + 0x24, spC);
    func_02016cf4(spC);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a6d30(arg0 + 0x24, sp48, 0, 0);
        func_020a719c(arg0 + 0x24, 1);
        func_020a690c(arg0 + 0x24, 0x64);
        func_020a71f4(arg0 + 0x24, 0);
        func_020a723c(arg0 + 0x24, 2);
        func_020a6cf8(sp18, &data_021ec67c);
        func_020b439c(&data_021ebfe8, 0x206, 0x7F, 0x3E8, sp18, 0, 1);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((s32) (func_ov063_02222e38() + 0x2D));
        func_ov063_02228878(arg0);
    }
}
}
