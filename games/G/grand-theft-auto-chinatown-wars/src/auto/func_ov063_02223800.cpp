/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020b439c(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov063_02222d44(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov063_0222f220;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02223800(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];

    func_020a6cf8(sp14, arg0 + 0xAC);
    func_020b439c(&data_021ebfe8, 0x16F, 0x7F, 0x3E8, sp14, 0, 1);
    func_ov063_02222d44(arg0 + 0x1C);
    func_ov063_02222d44(arg0 + 0x64);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov063_0222f220));
    func_020b61e8(&data_021ebfe2, 2, spC);
    func_02002a58(spC);
}
}
