/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a7790(...);         
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov076_02226f18;
extern M2C_UNK data_ov076_02226f20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_022238c8(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_02002008(sp10, 0xA);
    func_020a6cf8(sp14, arg0 + 0x1C);
    func_020a1694(arg0 + 0x30, sp14, sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov076_02226f20));
    func_020a7790(arg0 + 0x1C, arg0 + 0x30, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226f18));
    func_020b61e8(&data_021ebfe2, 0x78, sp0);
    func_02002a58(sp0);
}
}
