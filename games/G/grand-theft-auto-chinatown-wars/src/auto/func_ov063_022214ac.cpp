/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7cc0(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222eb20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_022214ac(s32 arg0) {
    s32 sp0[2];

    func_020b7cc0(arg0 + 0x1C, 0xA);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222eb20));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
