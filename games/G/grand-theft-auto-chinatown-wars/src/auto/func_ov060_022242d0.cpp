/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov060_02228e60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_022242d0(s32 arg0) {
    s32 sp0[2];

    func_020b8618(arg0 + 0x30, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228e60));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
}
