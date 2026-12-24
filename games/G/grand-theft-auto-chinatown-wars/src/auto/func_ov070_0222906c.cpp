/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
s32 func_ov070_02227428(...);                       
extern M2C_UNK data_ov070_0222f098;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_0222906c(s32 arg0) {
    s32 sp0[2];

    if (func_ov070_02227428(arg0 + 0x1C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f098));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
