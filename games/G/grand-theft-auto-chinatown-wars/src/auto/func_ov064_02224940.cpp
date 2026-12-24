/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov064_02224984(...); 
extern M2C_UNK data_ov064_02225fe8;
extern M2C_UNK data_ov064_02226438;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02224940(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov064_02225fe8));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02226438));
    func_ov064_02224984(arg0 + 0x25C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
