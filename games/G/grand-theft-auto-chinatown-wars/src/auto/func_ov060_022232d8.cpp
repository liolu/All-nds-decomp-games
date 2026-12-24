/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a77b0(...);              
s32 func_020aa5f0(...);       
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_ov060_02223294(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov060_02229030;
extern M2C_UNK data_ov060_02229038;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_022232d8(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov060_02229038));
    func_020a77b0(arg0 + 0x1C, sp14);
    func_02002a58(sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0xEC, spC, sp8));
    func_020a6bcc(spC);
    if (temp_r5 != 0) {
        func_ov060_02223294(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02229030));
    func_020a7770(&data_021ec67c, arg0 + 0xEC, sp0);
    func_02002a58(sp0);
}
}
