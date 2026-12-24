/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov065_02225798;
extern M2C_UNK data_ov065_022257a4;
extern M2C_UNK data_ov065_022259f8;
extern M2C_UNK data_ov065_02225a00;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov065_02223bf0(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov065_02225a00));
    func_02002008(sp14, 0x32);
    func_020a3818(sp24, &data_ov065_02225798);
    func_020a7674(&data_021ec67c, sp24, sp14, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_022259f8));
    func_02002008(sp8, 0x32);
    func_020a3818(sp18, &data_ov065_022257a4);
    func_020a7674(&data_021ec67c, sp18, sp8, sp0);
    func_02002a58(sp0);
}
}
