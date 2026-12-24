/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov064_02225fa8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02224f3c(s32 arg0) {
    s32 sp0[2];

    func_020b8d74(arg0 + 0x35C, 0x66);
    func_020b8d74(arg0 + 0x364, 0xE);
    func_020b8d74(arg0 + 0x374, 0x12);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02225fa8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
