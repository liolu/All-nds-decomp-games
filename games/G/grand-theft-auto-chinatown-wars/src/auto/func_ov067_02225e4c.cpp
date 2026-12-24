/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a75c0(...);              
extern M2C_UNK data_ov067_02226be0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02225e4c(s32 arg0) {
    s32 sp0[2];

    if (func_020a6f30(arg0 + 0x28) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226be0));
        func_020a75c0(arg0 + 0x28, sp0);
        func_02002a58(sp0);
    }
}
}
