/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7600(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov062_022249d8(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228d90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_022247b0(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_020a6cf8(sp4C, arg0 + 0x20);
        func_020a6cf8(sp40, &data_021ec67c);
        func_020a2998(sp58, sp4C, sp40);
        func_020a2990(sp30, sp58);
        func_02001970(sp2C, 0x64000);
        if (func_020a15a0(sp30, sp2C) != 0) {
            func_02002008(sp18, 1);
            func_02002008(sp1C, 0x28);
            func_02001970(sp28, 0);
            func_02001970(sp24, 0);
            func_02001970(sp20, 0x14000);
            func_02001c34(sp34, sp28, sp24, sp20);
            func_020b7f50(arg0 + 0x20, sp34, 1, 0, 0x21, sp1C, sp18);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov062_02228d90));
            func_02001970(sp14, 0x64000);
            func_020a7600(&data_021ec67c, arg0 + 0x20, sp14, spC);
            func_02002a58(spC);
            return;
        }
        func_ov062_022249d8(arg0);
        return;
    }
    func_ov062_022249d8(arg0);
}
}
