/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7600(...); 
extern M2C_UNK data_ov062_02228ab8;
extern M2C_UNK data_ov062_02228c18;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_022280f4(s8 *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov062_02228ab8));
        func_020a75c0(arg0 + 0x20, spC);
        func_02002a58(spC);
        if ((func_020a74d8(arg0 + 0x68) != 0) && (func_020a6f30(arg0 + 0x68) != 0) && (M2C_FIELD(arg0, u8 *, 0x1C) != 0)) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228c18));
            func_02001970(sp8, 0x64000);
            func_020a7600(arg0 + 0x20, arg0 + 0x68, sp8, sp0);
            func_02002a58(sp0);
        }
    }
}
}
