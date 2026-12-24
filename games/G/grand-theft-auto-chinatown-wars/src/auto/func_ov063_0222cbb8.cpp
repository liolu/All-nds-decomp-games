/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a76a8(...);              
s32 func_ov063_02222ed4(...);                       
extern M2C_UNK data_ov063_0222f208;
extern M2C_UNK data_ov063_0222f210;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222cbb8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov063_02222ed4(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222f210));
        func_020a75c0(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f208));
        func_020a76a8(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
}
}
