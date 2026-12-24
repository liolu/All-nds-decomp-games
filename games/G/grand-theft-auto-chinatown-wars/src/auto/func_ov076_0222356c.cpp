/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b884c(...);            
s32 func_ov076_022235c0(...);                          
M2C_UNK func_ov076_02225c2c(...);                      
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov076_02226d38;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_0222356c(s8 *arg0) {
    s32 sp0[2];

    if (func_ov076_022235c0() != 0) {
        func_020b884c(arg0 + 0x1C, 1, M2C_FIELD(arg0, s32 *, 0x2C));
    } else {
        func_020b884c(arg0 + 0x1C, 2, M2C_FIELD(arg0, s32 *, 0x2C));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226d38));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x2C), sp0);
    func_02002a58(sp0);
    func_ov076_02225c2c();
}
}
