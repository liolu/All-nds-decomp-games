/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov061_0222133c(...);                      
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov061_022236a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov061_022214ac(s32 arg0) {
    s32 sp0[2];

    func_ov061_0222133c();
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov061_022236a0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
