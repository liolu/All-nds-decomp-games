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
M2C_UNK func_ov074_022273c8(...);                
M2C_UNK func_ov074_0222759c(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222e184;
extern M2C_UNK data_ov074_0222e928;
extern M2C_UNK data_ov074_0222e930;
extern M2C_UNK data_ov074_0222e938;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_022274b4(s8 *arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r3;
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x50) = (s8) (1);
    temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (temp_r3);
    func_020a3818(sp28, (M2C_UNK *)((s8 *)&data_ov074_0222e184 + (0xC * temp_r3)));
    func_02002008(sp24, 3);
    func_020a16e8(arg0 + 0x40, sp28, sp24);
    func_020ac720(arg0 + 0x1C, sp28, 0x20D00000);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov074_0222e938));
    func_020a7770(arg0 + 0x1C, arg0 + 0x40, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov074_0222e930));
    func_ov074_0222759c(arg0, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov074_0222e928));
    func_020b61e8(&data_021ebfe2, 0x12C, spC);
    func_02002a58(spC);
    func_020a6b2c(sp4, arg0 + 0x1C);
    func_02001970(sp0, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x40, sp4, sp0));
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov074_022273c8(arg0);
    }
}
}
