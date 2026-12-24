/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001968(...);        
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);   
s32 func_ov073_02229690(...);                 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230c98;
extern M2C_UNK data_ov073_02230ca0;

void func_ov073_022293b4(s8 *arg0) {
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 var_r4;

    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov073_02230ca0));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
    var_r4 = (s32) (0);
    if (M2C_FIELD(arg0, u8 *, 0x4C) != 0) {
        func_020a6cf8(spC, arg0 + 0x1C);
        func_02001968(sp0, sp10);
        if (func_ov073_02229690(sp0) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230c98));
    }
}
}
