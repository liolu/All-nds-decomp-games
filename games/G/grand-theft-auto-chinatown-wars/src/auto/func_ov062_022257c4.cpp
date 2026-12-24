/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov062_02225564(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov062_02228ca8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_022257c4(s32 arg0) {
    s32 sp0[2];

    func_ov062_02225564(arg0 + 0x1D4);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228ca8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
