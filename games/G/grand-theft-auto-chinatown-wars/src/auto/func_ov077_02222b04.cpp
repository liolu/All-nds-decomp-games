/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226a5c;
extern M2C_UNK data_ov077_02227118;
extern M2C_UNK data_ov077_02227120;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02222b04(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_020a3818(sp24, &data_ov077_02226a5c);
        func_020ac720(arg0 + 0x20, sp24, 0xC00000);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov077_02227120));
        func_020a3818(sp18, &data_ov077_02226a5c);
        func_02001970(sp14, 0x1000);
        func_020a7674(arg0 + 0x20, sp18, sp14, spC);
        func_02002a58(spC);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_02227118));
    func_02001970(sp8, 0x3000);
    func_020a7628(&data_021ec67c, arg0 + 0x28, sp8, sp0);
    func_02002a58(sp0);
}
}
