/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230fd0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02226ee8(s32 arg0) {
    s32 sp0[2];

    func_020ac7d0(arg0 + 0x1C, 0x10D00000, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230fd0));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x14, 0x2D), sp0);
    func_02002a58(sp0);
}
}
