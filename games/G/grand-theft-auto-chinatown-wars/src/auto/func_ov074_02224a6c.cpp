/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a74f0(...);                             
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov074_02224bfc(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222ec08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02224a6c(s32 arg0) {
    s32 sp0[2];

    if (func_020a74f0(arg0 + 0x24) == 0) {
        func_ov074_02224bfc(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ec08));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
