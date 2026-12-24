/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7698(...);              
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b8494(...);    
M2C_UNK func_020b8bb8(...);              
M2C_UNK func_ov066_02223ec0(...);                   
s32 func_ov066_02224320(...);                          
extern M2C_UNK data_ov066_02227940;
extern M2C_UNK data_ov066_02227948;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02223e34(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov066_02224320() != 0) {
        func_020b7d30(arg0 + 0x1C, 0x20);
        func_02002008(sp10, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x20006021, sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov066_02227948));
        func_020a7698(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227940));
        func_020b8bb8(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        func_ov066_02223ec0(arg0);
    }
}
}
