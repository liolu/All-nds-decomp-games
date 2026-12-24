/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a75c0(...);              
extern M2C_UNK data_ov067_022268f8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02225e80(s32 arg0) {
    s32 sp0[2];

    if (func_020a6f30(arg0 + 0x3C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_022268f8));
        func_020a75c0(arg0 + 0x3C, sp0);
        func_02002a58(sp0);
    }
}
}
