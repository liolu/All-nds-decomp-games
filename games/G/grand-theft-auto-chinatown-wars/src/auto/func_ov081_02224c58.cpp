/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2eb0(...);         
M2C_UNK func_ov081_02224ab0(...);              
s32 func_ov081_02224cb8(...);                          
extern M2C_UNK data_ov081_022286f0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02224c58(s8 *arg0) {
    s32 sp0[2];
    s8 var_r1;

    func_ov081_02224ab0(arg0 + 0x1F0, 0);
    if ((func_ov081_02224cb8() == 0) && (func_ov081_02224ab0(arg0 + 0x1F0, 1), (func_ov081_02224cb8() == 0))) {
        var_r1 = (s8) (1);
    } else {
        var_r1 = (s8) (0);
    }
    M2C_FIELD(arg0, s8 *, 0x846) = (s8) (var_r1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_022286f0));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
