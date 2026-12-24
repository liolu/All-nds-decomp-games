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
M2C_UNK func_ov074_02228f0c(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222de00;
extern M2C_UNK data_ov074_0222ea00;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02228f60(s32 arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_02002008(sp14, 0x1E);
    func_020a3818(sp18, &data_ov074_0222de00);
    func_020a1694(arg0 + 0x240, sp18, sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x240, spC, sp8));
    func_020a6bcc(spC);
    if (temp_r5 != 0) {
        func_ov074_02228f0c(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ea00));
    func_020a7770(&data_021ec67c, arg0 + 0x240, sp0);
    func_02002a58(sp0);
}
}
