/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020b8618(...);                    
s32 func_ov059_022259ac(...);                  
extern M2C_UNK data_ov059_02229528;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov059_022259c4(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r5;

    sp0 = (s32) (arg0);
    var_r5 = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x3C);
    do {
        func_ov059_022259ac(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_ov059_022259ac(temp_r4, var_r5);
            if (func_020a6f30() != 0) {
                func_020b8618(func_ov059_022259ac(temp_r4, var_r5), 0);
                func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov059_02229528));
                func_020a77b0(func_ov059_022259ac(temp_r4, var_r5), sp4);
                func_02002a58(sp4);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
}
