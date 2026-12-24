/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7790(...);   
s32 func_020aa5f0(...);    
extern M2C_UNK data_ov067_02226a28;
extern M2C_UNK data_ov067_02226bc8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02225eb4(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x50) != 0) {
        if (func_020a6f30(arg0 + 0x50) != 0) {
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov067_02226a28));
            func_020a75c0(arg0 + 0x50, sp14);
            func_02002a58(sp14);
        }
        if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
            func_020a6b2c(spC, arg0 + 0x50);
            func_02001970(sp8, 0x1000);
            temp_r5 = (s32) (func_020aa5f0(arg0 + 0x24, spC, sp8));
            func_020a6bcc(spC);
            if (temp_r5 != 0) {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226bc8));
                func_020a7790(arg0 + 0x50, arg0 + 0x24, sp0);
                func_02002a58(sp0);
            }
        }
    }
}
}
