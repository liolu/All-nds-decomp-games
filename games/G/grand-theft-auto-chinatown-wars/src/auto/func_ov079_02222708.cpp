/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7674(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_022248b0;
extern M2C_UNK data_ov079_022248b8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_02222708(s32 arg0) {
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov079_022248b8));
    func_02002008(sp14, 3);
    func_020a7674(arg0 + 0x1C, arg0 + 0x54, sp14, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_022248b0));
    func_02002008(sp8, 0x5A);
    func_020a7600(&data_021ec67c, arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
}
}
