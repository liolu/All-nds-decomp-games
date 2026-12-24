/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7674(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa640(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dc08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02227e68(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dc08));
        func_020aa640(spC, arg0 + 0x1C);
        func_02001970(sp8, 0x32000);
        func_020a7674(&data_021ec67c, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
