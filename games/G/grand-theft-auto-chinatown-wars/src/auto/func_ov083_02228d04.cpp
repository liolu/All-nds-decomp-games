/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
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
M2C_UNK func_020abf64(...);                    
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac300(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020ad15c(...);               
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020ad218(...);                    
M2C_UNK func_020bceb8(...); 
M2C_UNK func_ov083_02220c10(...);  
s32 func_ov083_022239a8(...);                       
s32 func_ov083_02225e38(...);               
s32 func_ov083_02225f4c(...);               
s32 func_ov083_022261c4(...);               
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov083_02228d04(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;

    func_020bceb8(sp38, &data_021ebfe9, 0x13, 0);
    func_020abc28(func_ov083_02225e38(arg0 + 0x1C, arg1), sp38);
    func_02016c68(sp38);
    func_020a719c(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
    func_020abd84(func_ov083_02225e38(arg0 + 0x1C, arg1), arg2, 1);
    func_020abdb8(func_ov083_02225e38(arg0 + 0x1C, arg1), arg3);
    func_020acb28(func_ov083_02225e38(arg0 + 0x1C, arg1), 1);
    func_020ac40c(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
    func_020ad15c(func_ov083_02225e38(arg0 + 0x1C, arg1), 0, 0xB);
    func_020a723c(func_ov083_02225e38(arg0 + 0x1C, arg1), 1);
    func_020a75ac(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x6C));
    switch (temp_r0) {                              
    case 0:
        func_020abffc(func_ov083_02225e38(arg0 + 0x1C, arg1), 8, -1, 0);
        temp_r6 = (s32) (func_ov083_02225e38(arg0 + 0x1C, arg1));
        func_020ac2f0(temp_r6, func_ov083_022239a8(0x28));
        func_020ad218(func_ov083_02225e38(arg0 + 0x1C, arg1), 0x14);
        func_020ad208(func_ov083_02225e38(arg0 + 0x1C, arg1), 0x28);
        break;
    case 1:
        func_020abffc(func_ov083_02225e38(arg0 + 0x1C, arg1), 5, -1, 0);
        temp_r6_2 = (s32) (func_ov083_02225e38(arg0 + 0x1C, arg1));
        func_020ac2f0(temp_r6_2, func_ov083_022239a8(0x19));
        func_020ad218(func_ov083_02225e38(arg0 + 0x1C, arg1), 0x14);
        func_020ad208(func_ov083_02225e38(arg0 + 0x1C, arg1), 0x32);
        break;
    }
    func_020ac300(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
    if (arg1 == 0) {
        func_02002008(sp28, 0);
        func_02001970(sp34, 0x2000);
        func_02001970(sp2C, 0x2000);
        func_ov083_02220c10(sp30, sp2C);
        func_02001c34(sp64, sp34, sp30, sp28);
        func_02001c54(func_ov083_02225f4c(arg0 + 0x44, 0), sp64);
    } else {
        func_02002008(sp14, 0);
        func_02001970(sp20, 0x1800);
        func_ov083_02220c10(sp24, sp20);
        func_02001970(sp18, 0x2800);
        func_ov083_02220c10(sp1C, sp18);
        func_02001c34(sp58, sp24, sp1C, sp14);
        func_02001c54(func_ov083_02225f4c(arg0 + 0x44, 1), sp58);
    }
    func_020abf64(func_ov083_02225e38(arg0 + 0x1C, arg1), 0);
    func_020abf90(func_ov083_02225e38(arg0 + 0x1C, arg1), 1);
    func_020a6b2c(spC, func_ov083_02225e38(arg0 + 0x1C, arg1));
    func_020a7e60(sp4C, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(func_ov083_022261c4(arg0 + 0x2C, arg1), sp4C);
    func_020aa800(sp4C);
    func_020a6bcc(spC);
    func_020aa758(sp40, func_ov083_022261c4(arg0 + 0x2C, arg1));
    func_02001970(sp8, 0x800);
    func_020a7f1c(&data_021ec7a8, sp40, 6, 2, sp8, 0);
    func_020aa800(sp40);
}
}
