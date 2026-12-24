/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020ad020(...);       
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226450;
extern M2C_UNK data_ov067_02226d60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_0222160c(s8 *arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a74d8(&data_021ec67c) != 0)) {
        func_020abdb8(arg0 + 0x38, *((M2C_UNK *)((s8 *)&data_ov067_02226450 + (M2C_FIELD(arg0, s32 *, 0x30) * 4))));
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020b7774(0x5A, 0x96));
        func_020ad020(arg0 + 0x38, 0x80, M2C_FIELD(arg0, s32 *, 0x34), 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226d60));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x34), sp0);
        func_02002a58(sp0);
    }
}
}
