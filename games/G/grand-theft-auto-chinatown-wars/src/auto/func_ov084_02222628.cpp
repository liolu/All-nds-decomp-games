/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a75f0(...);           
extern M2C_UNK data_ov084_02225cf8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov084_02222628(s8 *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (-1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225cf8));
    func_020a75f0(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
}
