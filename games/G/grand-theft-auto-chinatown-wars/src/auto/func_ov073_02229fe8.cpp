/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a74f0(...);                             
M2C_UNK func_020aa640(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020b61e8(...);   
s32 func_020be358(...); 
M2C_UNK func_ov073_0222a07c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov073_02230bd8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02229fe8(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    var_r4 = (s32) (0);
    if (func_020a74f0(arg0 + 0x1C) == 0) {
        func_02002008(sp8, 5);
        func_020aa640(sp18, arg0 + 0x50);
        if (func_020be358(&data_021ebfe9, sp18, sp8, 0) == 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r4 != 0) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_020aa640(spC, arg0 + 0x50);
        func_020abd84(arg0 + 0x1C, spC, 1);
        func_ov073_0222a07c(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230bd8));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
}
