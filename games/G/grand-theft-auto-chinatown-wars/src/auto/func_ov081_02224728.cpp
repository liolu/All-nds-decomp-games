/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7770(...);   
M2C_UNK func_020adaa8(...);         
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_02228748;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02224728(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_02228748));
    func_020a7770(&data_021ec67c, arg0 + 0x60, sp0);
    func_02002a58(sp0);
    func_020adaa8(&data_021ec67c, 0, 0);
}
}
