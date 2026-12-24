/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020accec(...);          
M2C_UNK func_020b61e8(...);   
s32 func_ov077_02221be8(...);                  
M2C_UNK func_ov077_02224b70(...);                      
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov077_02226ef0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02224afc(s32 arg0) {
    s32 sp0[2];

    func_ov077_02224b70();
    func_ov077_02221be8(arg0 + 0x324, 1);
    if (func_020a74d8() != 0) {
        func_ov077_02221be8(arg0 + 0x324, 1);
        if (func_020a6f30() != 0) {
            func_020accec(func_ov077_02221be8(arg0 + 0x324, 1), 0x110, 0xF6, 0);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_02226ef0));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
        }
    }
}
}
