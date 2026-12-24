/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020ac720(...);         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov074_022278a0(...); 
s32 func_ov074_02227940(...);                 
s32 func_ov074_02227b30(...);                       
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222e8b8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02227760(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;

    func_020a6b2c(sp10, arg0 + 0x1C);
    if (func_ov074_02227b30(arg0) != 0) {
        var_r4 = (s32) (0xE39);
    } else {
        var_r4 = (s32) (0xFFFFF1C7);
    }
    temp_r6 = (s32) (func_ov074_02227940(sp10));
    func_020a6bcc(sp10);
    func_02002008(sp8, 0);
    func_02002008(spC, 9);
    func_ov074_022278a0(sp18, temp_r6 + var_r4, spC, sp8);
    func_020ac720(arg0 + 0x1C, sp18, 0xC00000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e8b8));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
}
