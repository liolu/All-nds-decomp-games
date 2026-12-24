/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a723c(...);                    
M2C_UNK func_020a75ac(...);                    
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020ad15c(...);               
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020ad218(...);                    
M2C_UNK func_020bceb8(...); 
s32 func_ov083_022239a8(...);                       
s32 func_ov083_02225e38(...);                  
s32 func_ov083_022261c4(...);                  
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222ca64;

void func_ov083_02226484(s32 arg0, s32 arg1) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r6;

    func_020bceb8(sp14, &data_021ebfe9, 0x13, 0);
    func_020abc28(func_ov083_02225e38(arg0 + 0x1C, arg1), sp14);
    func_02016c68(sp14);
    func_020a3818(sp34, &data_ov083_0222ca64);
    func_020abd84(func_ov083_02225e38(arg0 + 0x1C, arg1), sp34, 1);
    func_020abdb8(func_ov083_02225e38(arg0 + 0x1C, arg1), 0xB4);
    func_020acb28(func_ov083_02225e38(arg0 + 0x1C, arg1), 1);
    func_020a719c(func_ov083_02225e38(arg0 + 0x1C, arg1), 1);
    func_020ac40c(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
    func_020ad15c(func_ov083_02225e38(arg0 + 0x1C, arg1), 0, 0xB);
    func_020a723c(func_ov083_02225e38(arg0 + 0x1C, arg1), 1);
    func_020a75ac(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
    func_020abffc(func_ov083_02225e38(arg0 + 0x1C, arg1), 5, -1, 0);
    temp_r6 = (s32) (func_ov083_02225e38(arg0 + 0x1C, arg1));
    func_020ac2f0(temp_r6, func_ov083_022239a8(0x19));
    func_020ad218(func_ov083_02225e38(arg0 + 0x1C, arg1), 0x14);
    func_020ad208(func_ov083_02225e38(arg0 + 0x1C, arg1), 0x32);
    func_020a6b2c(spC, func_ov083_02225e38(arg0 + 0x1C, arg1));
    func_020a7e60(sp28, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(func_ov083_022261c4(arg0 + 0x2C, arg1), sp28);
    func_020aa800(sp28);
    func_020a6bcc(spC);
    func_020aa758(sp1C, func_ov083_022261c4(arg0 + 0x2C, arg1));
    func_02001970(sp8, 0x800);
    func_020a7f1c(&data_021ec7a8, sp1C, 6, 2, sp8, 0);
    func_020aa800(sp1C);
}
}
