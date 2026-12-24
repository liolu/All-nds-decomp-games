/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov076_022223d0(...);        
extern M2C_UNK data_ov076_02227140;
extern M2C_UNK data_ov076_02227148;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_02222914(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0xB4) != 0) && (func_020a6f30(arg0 + 0xB4) != 0)) {
        func_020b8618(arg0 + 0xB4, 0);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov076_02227148));
        func_020a75c0(arg0 + 0xB4, sp8);
        func_02002a58(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02227140));
    func_ov076_022223d0(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
}
