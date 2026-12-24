/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a6f74(...);                    
s32 func_020a74d8(...);                                
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7674(...); 
s32 func_020aa5f0(...);       
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7e04(...);         
M2C_UNK func_020b7f50(...); 
s32 func_ov060_02224a04(...);                  
s32 func_ov060_02224a0c(...);                  
M2C_UNK func_ov060_02224a14(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov060_02228834;
extern M2C_UNK data_ov060_02228dd0;
extern M2C_UNK data_ov060_02228dd8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02224b6c(s32 arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    func_ov060_02224a0c(arg0 + 0x3C, 0);
    if ((func_020a74d8() == 0) || (func_ov060_02224a04(arg0 + 0x10C, 0), (func_020a74d8() == 0))) {
        return;
    }
    func_020a6f74(func_ov060_02224a04(arg0 + 0x10C, 0), 1);
    func_020a6f74(func_ov060_02224a0c(arg0 + 0x3C, 0), 1);
    func_02002008(sp3C, 0);
    func_02002008(sp40, 0);
    func_02002008(sp44, 0);
    func_02001c34(sp6C, sp44, sp40, sp3C);
    func_020b7e04(func_ov060_02224a0c(arg0 + 0x3C, 0), sp6C, 0);
    func_02002008(sp34, 1);
    func_02002008(sp38, 0x28);
    func_020a3818(sp60, &data_ov060_02228834);
    func_020b7f50(func_ov060_02224a0c(arg0 + 0x3C, 0), sp60, 1, 1, 0x20000000, sp38, sp34);
    func_020b7d30(func_ov060_02224a0c(arg0 + 0x3C, 0), 0x78);
    func_02002008(sp30, 0xC8);
    func_020a6cf8(sp54, func_ov060_02224a0c(arg0 + 0x3C, 0));
    func_020a1694(arg0 + 0x158, sp54, sp30);
    func_020a6b2c(sp28, &data_021ec67c);
    func_02001970(sp24, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x158, sp28, sp24));
    func_020a6bcc(sp28);
    if (temp_r5 != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov060_02228dd8));
        func_02002008(sp20, 0xA);
        func_020a3818(sp48, &data_ov060_02228834);
        func_020a7674(func_ov060_02224a0c(arg0 + 0x3C, 0), sp48, sp20, sp18);
        func_02002a58(sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov060_02228dd0));
        func_02002008(sp14, 0xC8);
        func_020a7600(func_ov060_02224a0c(arg0 + 0x3C, 0), &data_021ec67c, sp14, spC);
        func_02002a58(spC);
        return;
    }
    func_ov060_02224a14(arg0);
}
}
