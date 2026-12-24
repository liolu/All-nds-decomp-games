/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b8a88(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov080_02229428;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_0222264c(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020b7d30(arg0 + 0x3C, 4);
    func_020b8a88(arg0 + 0x3C, -5, -1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_02229428));
    func_020b61e8(&data_021ebfe2, 0x64, sp0);
    func_02002a58(sp0);
}
}
