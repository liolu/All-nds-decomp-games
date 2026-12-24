/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov060_02226e80(...);             
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov060_02228c60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02226e3c(s32 arg0) {
    s32 sp0[2];

    func_ov060_02226e80(&data_ov000_02217e78);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228c60));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
