/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020ace18(...);              
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020b7b9c(...);                    
M2C_UNK func_020b8618(...);                    
M2C_UNK func_020b8b38(...);                    
extern M2C_UNK data_ov075_02226478;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02222e58(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8618(arg0 + 0x1C, 0);
        func_020b8b38(arg0 + 0x1C, 3);
        func_020b7b9c(arg0 + 0x1C, 0);
        func_020ad0d0(arg0 + 0x60, 1, 0, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_02226478));
        func_020ace18(arg0 + 0x60, sp0);
        func_02002a58(sp0);
    }
}
}
