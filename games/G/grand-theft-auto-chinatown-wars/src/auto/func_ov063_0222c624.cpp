/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);              
extern M2C_UNK data_ov063_0222ed58;
extern M2C_UNK data_ov063_0222ed60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222c624(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222ed60));
        func_020a75c0(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
    }
    if ((func_020a74d8(arg0 + 0x48) != 0) && (func_020a6f30(arg0 + 0x48) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ed58));
        func_020a75c0(arg0 + 0x48, sp0);
        func_02002a58(sp0);
    }
}
}
