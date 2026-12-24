/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_ov081_02224cb8(...);                       
s32 func_ov081_022250f0(...);                          
M2C_UNK func_ov081_02227308(...);        
extern M2C_UNK data_ov081_02228778;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_022272cc(s32 arg0) {
    s32 sp0[2];

    if ((func_ov081_022250f0() != 0) && (func_ov081_02224cb8(arg0) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_02228778));
        func_ov081_02227308(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
