/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222d6a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222a11c(s8 *arg0) {
    s32 sp0[2];

    func_020ad9fc(&data_021ec67c, 0x64);
    M2C_FIELD(arg0, s32 *, 0x1AE8) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1AE8) + 1));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d6a0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
