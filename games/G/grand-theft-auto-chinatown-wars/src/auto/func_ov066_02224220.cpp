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
M2C_UNK func_020a7698(...);           
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov066_022240c8(...);                
M2C_UNK func_ov066_02224154(...);                
s32 func_ov066_02224320(...);                          
extern M2C_UNK data_ov066_022273ac;
extern M2C_UNK data_ov066_022278d8;
extern M2C_UNK data_ov066_022278e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02224220(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    if (func_ov066_02224320() != 0) {
        func_02002008(sp30, 5);
        func_020a3818(sp40, (M2C_UNK *)((s8 *)&data_ov066_022273ac + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_020a1694(arg0 + 0x24, sp40, sp30);
        func_020a6b2c(sp28, arg0 + 0x1C);
        func_02001970(sp24, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x24, sp28, sp24));
        func_020a6bcc(sp28);
        if (temp_r5 != 0) {
            func_ov066_022240c8(arg0);
            return;
        }
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020a3818(sp34, (M2C_UNK *)((s8 *)&data_ov066_022273ac + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_020b7f50(arg0 + 0x1C, sp34, 1, 0, 0x20004021, sp20, sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov066_022278e0));
        func_020a7770(arg0 + 0x1C, arg0 + 0x24, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov066_022278d8));
        func_020a7698(arg0 + 0x1C, spC);
        func_02002a58(spC);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) > 1) {
            func_ov066_02224154(arg0);
        }
    }
}
}
