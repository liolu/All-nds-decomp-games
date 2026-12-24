/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a6fc0(...); 
s32 func_020a74d8(...);                             
M2C_UNK func_020a7770(...);         
M2C_UNK func_020abe58(...);    
M2C_UNK func_020ad194(...);                            
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b4054(...);              
M2C_UNK func_020b4124(...);              
M2C_UNK func_020b7848(...);              
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
s32 func_ov062_02221014(...);                  
M2C_UNK func_ov062_02221468(...); 
extern M2C_UNK data_ov062_022287e0;
extern M2C_UNK data_ov062_02229020;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02221f18(s32 arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x15C) == 0) || (func_020a6f30(arg0 + 0x15C) == 0)) {
        return;
    }
    func_020b7d30(arg0 + 0x15C, 0x78);
    func_ov062_02221014(arg0 + 0x50, 0);
    if (func_020a74d8() != 0) {
        func_ov062_02221014(arg0 + 0x50, 0);
        if (func_020a6f30() != 0) {
            func_ov062_02221014(arg0 + 0x50, 0);
            func_020ad194();
            func_020b7848(sp38, arg0 + 0x15C);
            func_020abe58(func_ov062_02221014(arg0 + 0x50, 0), sp38, 0, 0);
            func_02016c74(sp38);
        }
    }
    func_ov062_02221014(arg0 + 0x50, 1);
    if (func_020a74d8() != 0) {
        func_ov062_02221014(arg0 + 0x50, 1);
        if (func_020a6f30() != 0) {
            func_ov062_02221014(arg0 + 0x50, 1);
            func_020ad194();
            func_020a6b2c(sp30, arg0 + 0x15C);
            func_02001970(sp2C, 0xFFFFEC00);
            func_02001970(sp28, 0xFFFFEC00);
            func_02001970(sp24, 0x1800);
            func_02001c34(sp70, sp2C, sp28, sp24);
            func_020a6fc0(func_ov062_02221014(arg0 + 0x50, 1), sp30, sp70, 1);
            func_020a6bcc(sp30);
        }
    }
    func_020b4054(sp58, arg0 + 0x15C);
    func_02001970(sp20, 0x14000);
    func_ov062_02221468(sp64, sp58, sp20);
    func_020b4124(arg0 + 0x15C, sp64);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp4C, &data_ov062_022287e0);
    func_020b7f50(arg0 + 0x15C, sp4C, 0, 0, 0x21, sp1C, sp18);
    func_020a3818(sp40, &data_ov062_022287e0);
    func_02001970(sp14, 0x5000);
    func_020a1694(arg0 + 0x144, sp40, sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov062_02229020));
    func_020a7770(arg0 + 0x15C, arg0 + 0x144, spC);
    func_02002a58(spC);
}
}
