/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020b61e8(...);   
s32 func_ov083_02225b50(...);                       
M2C_UNK func_ov083_02225c6c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222d970;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02225af8(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (func_ov083_02225b50(arg0) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d970));
            func_020b61e8(&data_021ebfe2, 1, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov083_02225c6c(arg0);
    }
}
}
