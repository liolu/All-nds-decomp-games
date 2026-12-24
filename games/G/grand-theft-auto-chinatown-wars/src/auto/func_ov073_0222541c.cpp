/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020accec(...);          
M2C_UNK func_020b61e8(...);   
s32 func_ov073_02225070(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02231290;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222541c(s32 arg0) {
    s32 sp0[2];

    func_020accec(func_ov073_02225070(arg0 + 0x70, 0), 1, 0xEA, 1);
    func_020accec(func_ov073_02225070(arg0 + 0x70, 1), 1, 0xEA, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231290));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
}
