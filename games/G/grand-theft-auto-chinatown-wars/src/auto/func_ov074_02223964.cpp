/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_ov074_0222dd34;
extern M2C_UNK data_ov074_0222ed28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02223964(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020a3818(sp18, &data_ov074_0222dd34);
    func_020ac720(arg0 + 0x48, sp18, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ed28));
    func_02002008(sp8, 3);
    func_020a3818(spC, &data_ov074_0222dd34);
    func_020a7674(arg0 + 0x48, spC, sp8, sp0);
    func_02002a58(sp0);
}
}
