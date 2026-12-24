/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ae25c(...);        
M2C_UNK func_020ae2a8(...);        
M2C_UNK func_ov082_02224854(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02228560;
extern M2C_UNK data_ov082_02228570;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_02224804(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov082_02228570));
    func_020ae2a8(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02228560));
    func_020ae25c(&data_021ec67c, sp0);
    func_02002a58(sp0);
    func_ov082_02224854(arg0);
}
}
