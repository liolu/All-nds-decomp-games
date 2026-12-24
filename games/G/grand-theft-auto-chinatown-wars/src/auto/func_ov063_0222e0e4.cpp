/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020a76a8(...);              
M2C_UNK func_020a77b0(...);              
s32 func_ov063_0222663c(...);                       
s32 func_ov063_022266e4(...);                       
extern M2C_UNK data_ov063_0222ef00;
extern M2C_UNK data_ov063_0222ef08;
extern M2C_UNK data_ov063_0222ef10;
extern M2C_UNK data_ov063_0222ef18;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222e0e4(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov063_0222663c(arg0 + 0x1C) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222ef18));
        func_020a75c0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222ef10));
        func_020a77b0(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222ef08));
        func_020a76a8(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
    }
    if (func_ov063_022266e4(arg0 + 0x1C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ef00));
        func_020a75c0(arg0 + 0x28, sp0);
        func_02002a58(sp0);
    }
}
}
