/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a77b0(...);        
s32 func_ov068_02226800(...);                       
M2C_UNK func_ov068_0222680c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222c100;
extern M2C_UNK data_ov068_0222c108;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02227500(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_ov068_02226800(arg0 + 0x1C) != 0) {
        func_ov068_0222680c(sp24, arg0 + 0x1C);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp24) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp24);
    }
    if (var_r4 != 0) {
        func_ov068_0222680c(sp1C, arg0 + 0x1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov068_0222c108));
        func_020a77b0(sp1C, sp14);
        func_02002a58(sp14);
        func_02016c68(sp1C);
        func_ov068_0222680c(spC, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222c100));
        func_02002008(sp8, 0xF);
        func_020a7628(&data_021ec67c, spC, sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(spC);
    }
}
}
