/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b83e0(...); 
M2C_UNK func_020b8bb8(...);              
s32 func_ov062_0222249c(...);                  
M2C_UNK func_ov062_022243d8(...);                   
extern M2C_UNK data_ov062_02228a88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02224180(s32 arg0) {
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x20) == 0) || (func_020a6f30(arg0 + 0x20) == 0)) {
        return;
    }
    if ((func_020a74d8(arg0 + 0x68) != 0) && (func_020a6f30(arg0 + 0x68) != 0)) {
        func_02016c80(arg0 + 0x58);
        func_ov062_022243d8(arg0);
        func_020b400c(sp2C, arg0 + 0x68);
        func_02002008(sp24, 1);
        func_02002008(sp28, 0x28);
        func_020b83e0(arg0 + 0x20, sp2C, 1, 0, 0x4210, sp28, sp24);
        func_020a2660(sp2C);
        func_ov062_0222249c(arg0 + 0x30, 1);
        if (func_020a74d8() != 0) {
            func_ov062_0222249c(arg0 + 0x30, 1);
            if (func_020a6f30() != 0) {
                func_020b400c(sp1C, arg0 + 0x68);
                func_020ac968(func_ov062_0222249c(arg0 + 0x30, 1), sp1C, 0x10100000);
                func_020a2660(sp1C);
            }
        }
        func_ov062_0222249c(arg0 + 0x30, 2);
        if (func_020a74d8() != 0) {
            func_ov062_0222249c(arg0 + 0x30, 2);
            if (func_020a6f30() != 0) {
                func_020b400c(sp14, arg0 + 0x68);
                func_020ac968(func_ov062_0222249c(arg0 + 0x30, 2), sp14, 0x10100000);
                func_020a2660(sp14);
            }
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov062_02228a88));
        func_020b8bb8(arg0 + 0x20, spC);
        func_02002a58(spC);
    }
}
}
