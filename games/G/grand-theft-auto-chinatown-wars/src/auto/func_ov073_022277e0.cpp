/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a16e8(...); 
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a7770(...);   
s32 func_020aa5f0(...);    
M2C_UNK func_020ac720(...);      
M2C_UNK func_ov073_022277a0(...);                
M2C_UNK func_ov073_02227ad8(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230f78;
extern M2C_UNK data_ov073_02230f80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022277e0(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0xB4) = (s8) (1);
    func_02002008(sp20, 3);
    func_ov073_02227ad8(sp30, arg0);
    func_020a16e8(arg0 + 0x30, sp30, sp20);
    func_ov073_02227ad8(sp24, arg0);
    func_020ac720(arg0 + 0x1C, sp24, 0x100000);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov073_02230f80));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02230f78));
    func_02002008(sp14, 0xC);
    func_020a7628(arg0 + 0x1C, &data_021ec67c, sp14, spC);
    func_02002a58(spC);
    func_020a6b2c(sp4, arg0 + 0x1C);
    func_02001970(sp0, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x30, sp4, sp0));
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov073_022277a0(arg0);
    }
}
}
