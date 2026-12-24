/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);      
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7698(...);           
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
M2C_UNK func_020b7f50(...); 
s32 func_ov075_02222e20(...);               
M2C_UNK func_ov075_02222ec4(...);                
M2C_UNK func_ov075_02222eec(...);                
extern M2C_UNK data_ov075_02226438;
extern M2C_UNK data_ov075_02226440;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02223070(s8 *arg0) {
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_02002008(sp30, 5);
        func_020a1694(arg0 + 0x3C, func_ov075_02222e20(arg0 + 0x68, M2C_FIELD(arg0, s32 *, 0x44)), sp30);
        func_020a6b2c(sp28, arg0 + 0x1C);
        func_02001970(sp24, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x3C, sp28, sp24));
        func_020a6bcc(sp28);
        if (temp_r5 != 0) {
            func_ov075_02222ec4(arg0);
            return;
        }
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020b7f50(arg0 + 0x1C, func_ov075_02222e20(arg0 + 0x68, M2C_FIELD(arg0, s32 *, 0x44)), 1, 0, 0x20000021, sp20, sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov075_02226440));
        func_020a7770(arg0 + 0x1C, arg0 + 0x3C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov075_02226438));
        func_020a7698(arg0 + 0x1C, spC);
        func_02002a58(spC);
        func_ov075_02222eec(arg0);
    }
}
}
