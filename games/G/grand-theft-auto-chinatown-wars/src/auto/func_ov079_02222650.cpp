/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac8d8(...);    
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_022248d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_02222650(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020b400c(spC, &data_021ec67c);
    func_020ac8d8(arg0 + 0x1C, spC, arg0 + 0x28, 0x140000);
    func_020a2660(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_022248d0));
    func_02002008(sp8, 3);
    func_020a7674(arg0 + 0x1C, arg0 + 0x28, sp8, sp0);
    func_02002a58(sp0);
}
}
