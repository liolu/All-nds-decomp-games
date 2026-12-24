/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
M2C_UNK func_020ac720(...);      
M2C_UNK func_ov066_02223a28(...);                
s32 func_ov066_02223c50(...);                          
extern M2C_UNK data_ov066_022271dc;
extern M2C_UNK data_ov066_022279a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02223a64(s8 *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov066_02223c50() != 0) {
        func_02002008(sp14, 3);
        func_020a3818(sp24, (M2C_UNK *)((s8 *)&data_ov066_022271dc + (0xC * M2C_FIELD(arg0, s32 *, 0x17C))));
        func_020a1694(arg0 + 0x188, sp24, sp14);
        func_020a6b2c(spC, arg0 + 0x1C);
        func_02001970(sp8, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x188, spC, sp8));
        func_020a6bcc(spC);
        if (temp_r5 != 0) {
            func_ov066_02223a28(arg0);
            return;
        }
        func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov066_022271dc + (0xC * M2C_FIELD(arg0, s32 *, 0x17C))));
        func_020ac720(arg0 + 0x1C, sp18, 0x100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_022279a0));
        func_020a7770(arg0 + 0x1C, arg0 + 0x188, sp0);
        func_02002a58(sp0);
    }
}
}
