/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020acde8(...);        
M2C_UNK func_ov074_02224564(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222ec28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02224658(s8 *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ec28));
    func_020acde8(&data_021ec67c, sp0);
    func_02002a58(sp0);
    func_ov074_02224564(arg0);
}
}
