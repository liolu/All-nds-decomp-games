/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020ae5bc(...);   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_02228488;
extern M2C_UNK data_ov081_02228490;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02226688(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov081_02228490));
    func_020ae5bc(&data_021ec67c, sp8, 0);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov081_02228488));
    func_020a75c0(arg0 + 0x1E0, sp0);
    func_02002a58(sp0);
}
}
