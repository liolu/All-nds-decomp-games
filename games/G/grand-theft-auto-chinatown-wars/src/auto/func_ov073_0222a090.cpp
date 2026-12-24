/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a16e8(...); 
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
M2C_UNK func_020ac720(...);      
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov073_02226904(...);     
M2C_UNK func_ov073_0222a07c(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_0223067c;
extern M2C_UNK data_ov073_02230bc0;
extern M2C_UNK data_ov073_02230bc8;
extern M2C_UNK data_ov073_02230bd0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222a090(s8 *arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r3;
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x64) = (s8) (1);
    temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r3);
    func_020a3818(sp28, (M2C_UNK *)((s8 *)&data_ov073_0223067c + (0xC * temp_r3)));
    func_02002008(sp24, 3);
    func_020a16e8(arg0 + 0x50, sp28, sp24);
    func_020ac720(arg0 + 0x1C, sp28, 0x20D00000);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov073_02230bd0));
    func_020a7770(arg0 + 0x1C, arg0 + 0x50, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_02230bc8));
    func_ov073_02226904(arg0, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02230bc0));
    func_020b61e8(&data_021ebfe2, 0x12C, spC);
    func_02002a58(spC);
    func_020a6b2c(sp4, arg0 + 0x1C);
    func_02001970(sp0, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x50, sp4, sp0));
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov073_0222a07c(arg0);
    }
}
}
