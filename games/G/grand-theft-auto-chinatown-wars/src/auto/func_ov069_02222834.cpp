/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020aab5c(...);               
M2C_UNK func_020aab70(...); 
s32 func_020b7be4(...);                             
extern M2C_UNK data_ov069_02227ad8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02222834(s32 arg0) {
    s32 spC[2];

    func_020aab70(arg0 + 0x24, 8, 8, 1, 2, func_020b7be4(arg0 + 0x1C) - 0x1E, 0x4D2);
    func_020aab5c(arg0 + 0x24, 0, 0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov069_02227ad8));
    func_020a77b0(arg0 + 0x1C, spC);
    func_02002a58(spC);
}
}
