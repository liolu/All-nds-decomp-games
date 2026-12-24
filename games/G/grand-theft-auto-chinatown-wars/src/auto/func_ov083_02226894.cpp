/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7628(...); 
M2C_UNK func_020ad194(...);                         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_022267e4(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222d8c8;
extern M2C_UNK data_ov083_0222d8d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02226894(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020ad194(arg0 + 0x1C);
        func_ov083_022267e4(arg0);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov083_0222d8d0));
        func_020b61e8(&data_021ebfe2, 0x96, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d8c8));
        func_02001970(sp8, 0x4000);
        func_020a7628(&data_021ec67c, arg0 + 0x1C, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
