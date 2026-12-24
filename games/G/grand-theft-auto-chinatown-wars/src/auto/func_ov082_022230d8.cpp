/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b1c70(...);         
extern M2C_UNK data_ov082_02228398;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_022230d8(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02228398));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
