/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222ed38;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02223874(s8 *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x61) == 0) {
        func_020ac7d0(arg0 + 0x48, 0x100000, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ed38));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
        M2C_FIELD(arg0, u8 *, 0x61) = (u8) (1U);
    }
}
}
