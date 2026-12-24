/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6fa0(...);                    
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020a7004(...); 
M2C_UNK func_020abc14(...);              
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020ad0b8(...);               
M2C_UNK func_020bceb8(...); 
s8 *func_ov062_02221010(...);                  
s32 func_ov062_02221014(...);                  
M2C_UNK func_ov062_02221aa8(...);             
extern M2C_UNK data_021ebfe9;

void func_ov062_02221920(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    if (arg1 == 0) {
        func_020bceb8(sp50, &data_021ebfe9, 0xB, 0);
        func_020abc28(func_ov062_02221014(arg0 + 0x30, arg1), sp50);
        func_02016c68(sp50);
        func_020ad0b8(func_ov062_02221014(arg0 + 0x30, arg1), 0x36, 0x36);
        func_020abdb8(func_ov062_02221014(arg0 + 0x30, arg1), 0x5A);
        func_020a6b2c(sp48, arg2);
        func_02001970(sp44, 0xFFFFEC00);
        func_02001970(sp40, 0xFFFFEC00);
        func_02001970(sp3C, 0x1800);
        func_02001c34(sp64, sp44, sp40, sp3C);
        func_020a6fc0(func_ov062_02221014(arg0 + 0x30, arg1), sp48, sp64, 1);
        func_020a6bcc(sp48);
    } else {
        func_020bceb8(sp34, &data_021ebfe9, 0xE, 0);
        func_020abc28(func_ov062_02221014(arg0 + 0x30, arg1), sp34);
        func_02016c68(sp34);
        func_020abc14(sp2C, func_ov062_02221014(arg0 + 0x30, arg1));
        func_ov062_02221aa8(sp2C);
        func_02016c68(sp2C);
        func_020abdb8(func_ov062_02221014(arg0 + 0x30, arg1), 0x10E);
        func_020a6b2c(sp24, arg2);
        func_02001970(sp20, 0xFFFFEC00);
        func_02001970(sp1C, 0xFFFFE400);
        func_02001970(sp18, 0x1800);
        func_02001c34(sp58, sp20, sp1C, sp18);
        func_020a6fc0(func_ov062_02221014(arg0 + 0x30, arg1), sp24, sp58, 1);
        func_020a6bcc(sp24);
    }
    func_020a7004(func_ov062_02221014(arg0 + 0x30, arg1), 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a6fa0(func_ov062_02221014(arg0 + 0x30, arg1), 0xB4);
    *func_ov062_02221010(arg0 + 0x40, arg1) = 0;
}
}
