/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a76a8(...);              
extern M2C_UNK data_ov082_022283c8;
extern M2C_UNK data_ov082_022283d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_022236b4(s32 arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_02016cbc(arg0 + 0x50, arg1);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov082_022283d0));
        func_020a75c0(arg0 + 0x3C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_022283c8));
        func_020a76a8(arg0 + 0x3C, sp0);
        func_02002a58(sp0);
    }
}
}
