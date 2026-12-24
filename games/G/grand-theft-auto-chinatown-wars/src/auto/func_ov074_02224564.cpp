/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov074_022245ac(...);                          
M2C_UNK func_ov074_022246a0(...);      
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222ec30;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02224564(s8 *arg0) {
    s32 sp0[2];
    s32 var_r2;

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ec30));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
    if (func_ov074_022245ac() < (s32) M2C_FIELD(arg0, s32 *, 0x48)) {
        var_r2 = (s32) (1);
    } else {
        var_r2 = (s32) (0);
    }
    func_ov074_022246a0(arg0, 0, var_r2);
}
}
