/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7cc0(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov062_02228ea8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02223474(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0xBC) != 0) && (func_020a6f30(arg0 + 0xBC) != 0)) {
        func_020b7cc0(arg0 + 0xBC, 0x1E);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228ea8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
}
