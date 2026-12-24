/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ad020(...);          
M2C_UNK func_020ad194(...);                            
M2C_UNK func_020b61e8(...);   
s32 func_ov077_02221be8(...);                  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov077_02226a00;
extern M2C_UNK data_ov077_02226ee8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02224f74(s32 arg0) {
    s32 sp0[2];

    func_ov077_02221be8(arg0 + 0x324, 1);
    if (func_020a74d8() != 0) {
        func_ov077_02221be8(arg0 + 0x324, 1);
        if (func_020a6f30() != 0) {
            func_020abffc(func_ov077_02221be8(arg0 + 0x324, 1), 0x15, 1, 0);
            func_ov077_02221be8(arg0 + 0x324, 1);
            func_020ad194();
            func_020abdb8(func_ov077_02221be8(arg0 + 0x324, 1), M2C_FIELD(&data_ov077_02226a00, s32 *, 0x20));
            func_020ad020(func_ov077_02221be8(arg0 + 0x324, 1), 0x80, -1, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_02226ee8));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
        }
    }
}
}
