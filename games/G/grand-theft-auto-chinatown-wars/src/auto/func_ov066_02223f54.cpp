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
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov066_02223ec0(...);                
M2C_UNK func_ov066_02223f2c(...);                
s32 func_ov066_02224320(...);                          
extern M2C_UNK data_ov066_022272c0;
extern M2C_UNK data_ov066_02227918;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02223f54(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    if (func_ov066_02224320() != 0) {
        func_02002008(sp28, 5);
        func_020a3818(sp38, (M2C_UNK *)((s8 *)&data_ov066_022272c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_020a1694(arg0 + 0x24, sp38, sp28);
        func_020a6b2c(sp20, arg0 + 0x1C);
        func_02001970(sp1C, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x24, sp20, sp1C));
        func_020a6bcc(sp20);
        if (temp_r5 != 0) {
            func_ov066_02223f2c(arg0);
            return;
        }
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020a3818(sp2C, (M2C_UNK *)((s8 *)&data_ov066_022272c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_020b7f50(arg0 + 0x1C, sp2C, 1, 0, 0x20004021, sp18, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov066_02227918));
        func_020a7770(arg0 + 0x1C, arg0 + 0x24, spC);
        func_02002a58(spC);
        func_ov066_02223ec0(arg0);
    }
}
}
