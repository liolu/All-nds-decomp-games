/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a28d4(...);                         
s32 func_020a28f8(...);                             
M2C_UNK func_ov081_02226940(...);                   
M2C_UNK func_ov081_02226948(...);        
extern M2C_UNK data_ov081_02228900;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_022268f0(s32 arg0) {
    s32 sp0[2];

    if (func_020a28f8(arg0 + 0x874) != 0) {
        func_020a28d4(arg0 + 0x874);
        func_ov081_02226940(arg0 + 0x87C);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_02228900));
    func_ov081_02226948(arg0 + 0xAC, sp0);
    func_02002a58(sp0);
}
}
