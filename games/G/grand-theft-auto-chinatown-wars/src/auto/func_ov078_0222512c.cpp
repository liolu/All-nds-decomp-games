/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a719c(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_022317a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222512c(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af454(arg0);
        func_020b8618(arg0 + 0x1C, 0);
        func_020a719c(arg0 + 0x1C, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022317a0));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
    }
}
}
