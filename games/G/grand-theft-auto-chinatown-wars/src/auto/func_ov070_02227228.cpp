/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a2a14(...);                  
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a723c(...);              
M2C_UNK func_020a8364(...); 
s32 func_020aa5f0(...); 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ac7d0(...);         
M2C_UNK func_020ac968(...);   
M2C_UNK func_020ace88(...);              
M2C_UNK func_020af454(...);                         
M2C_UNK func_020b400c(...);        
s32 func_020b787c(...);                             
s32 func_ov070_02227428(...);                       
M2C_UNK func_ov070_02227440(...);         
M2C_UNK func_ov070_022274a0(...);        
s32 func_ov070_02227e04(...);                       
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov070_02227228(s32 arg0) {
    s32 sp80[3];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a14b8(sp78);
    if (func_ov070_02227428(arg0 + 0x68) != 0) {
        func_ov070_02227440(arg0 + 0x68, 5, 2);
        func_ov070_022274a0(sp70, arg0 + 0x68);
        func_020ace88(sp70, 0xD);
        func_02016c68(sp70);
        func_ov070_022274a0(sp68, arg0 + 0x68);
        func_020b400c(sp60, &data_021ec67c);
        func_020ac968(sp68, sp60, 0x100000);
        func_020a2660(sp60);
        func_02016c68(sp68);
        func_ov070_022274a0(sp58, arg0 + 0x68);
        func_020a723c(sp58, 1);
        func_02016c68(sp58);
    }
    if (func_ov070_02227428(arg0 + 0x38) != 0) {
        func_ov070_02227440(arg0 + 0x38, 5, 2);
        func_ov070_022274a0(sp50, arg0 + 0x38);
        func_020ace88(sp50, 0xD);
        func_02016c68(sp50);
        func_ov070_022274a0(sp48, arg0 + 0x38);
        func_020b400c(sp40, &data_021ec67c);
        func_020ac968(sp48, sp40, 0x100000);
        func_020a2660(sp40);
        func_02016c68(sp48);
        func_ov070_022274a0(sp38, arg0 + 0x38);
        func_020a723c(sp38, 1);
        func_02016c68(sp38);
    }
    if (func_ov070_02227e04(arg0) != 0) {
        func_020a6cf8(sp80, &data_021ec67c);
        func_02001970(sp34, 0x3C000);
        func_020a1694(sp78, sp80, sp34);
        func_020a6b2c(sp2C, arg0 + 0x7C);
        func_02001970(sp28, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(sp78, sp2C, sp28));
        func_020a6bcc(sp2C);
        if (temp_r5 != 0) {
            if (func_ov070_02227428(arg0 + 0x38) != 0) {
                func_ov070_022274a0(sp20, arg0 + 0x38);
                func_020ac7d0(sp20, 0x10100000, 0);
                func_02016c68(sp20);
            }
            if (func_ov070_02227428(arg0 + 0x68) != 0) {
                func_ov070_022274a0(sp18, arg0 + 0x68);
                func_020ac7d0(sp18, 0x10100000, 0);
                func_02016c68(sp18);
            }
        }
    }
    func_02016c80(arg0 + 0x140);
    if (func_ov070_02227e04(arg0) != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        temp_r5_2 = (s32) (func_020a2a14(sp10, arg0 + 0x7C));
        func_02016c74(sp10);
        if ((temp_r5_2 != 0) && (func_020b787c(arg0 + 0x7C) != 0)) {
            func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 1, 1, 1);
        }
    }
    func_020af454(arg0);
    func_020a17c8(sp78);
}
}
