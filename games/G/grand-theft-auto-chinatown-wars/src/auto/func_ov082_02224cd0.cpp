/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ae2a8(...);        
M2C_UNK func_020ae2f4(...);        
M2C_UNK func_ov082_02224d20(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02228528;
extern M2C_UNK data_ov082_02228538;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_02224cd0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov082_02228538));
    func_020ae2a8(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02228528));
    func_020ae2f4(&data_021ec67c, sp0);
    func_02002a58(sp0);
    func_ov082_02224d20(arg0);
}
}
