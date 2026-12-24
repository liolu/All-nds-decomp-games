/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);              
s32 func_020a6f30(...);                             
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020a785c(...);              
M2C_UNK func_020a78c0(...); 
M2C_UNK func_020a794c(...);                   
M2C_UNK func_020af454(...);                         
s32 func_020b7be4(...);                             
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov069_022230d0(...);                   
M2C_UNK func_ov069_0222331c(...);                   
extern M2C_UNK data_021ebfe7;

void func_ov069_02223210(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020b7be4(arg0 + 0x1C) < 0x3C)) {
        func_020af454(arg0);
        func_ov069_022230d0(arg0 + 0x21C);
        func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020a6cf8(sp40, arg0 + 0x1C);
        func_020a78c0(sp2C, &data_021ebfe7, sp40, 1);
        func_020a785c(arg0 + 0x1F4, sp2C);
        func_020a794c(sp2C);
        if ((func_020a74d8(arg0 + 0x1F4) != 0) && (func_020a6f30(arg0 + 0x1F4) != 0)) {
            func_020a6b2c(sp24, arg0 + 0x1C);
            func_02002008(sp18, 1);
            func_02002008(sp20, 0);
            func_02001970(sp1C, 0x2800);
            func_02001c34(sp34, sp20, sp1C, sp18);
            func_020a6fc0(arg0 + 0x1F4, sp24, sp34, 1);
            func_020a6bcc(sp24);
        }
        func_020b8618(arg0 + 0x1C, 1);
        func_020b7cc0(arg0 + 0x1C, 0xA);
        func_ov069_0222331c(arg0);
        func_02016c80(arg0 + 0x214);
    }
}
}
