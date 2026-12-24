/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov068_0222be90;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02226030(s8 *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222be90));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
        M2C_FIELD(arg0, u8 *, 0x1C) = (u8) (1U);
    }
}
}
