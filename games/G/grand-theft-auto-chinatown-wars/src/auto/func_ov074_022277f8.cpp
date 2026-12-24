/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020ad598(...);                    
M2C_UNK func_ov074_022276f8(...);                   
M2C_UNK func_ov074_02227760(...);                   
extern M2C_UNK data_ov074_0222e8b0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_022277f8(s32 arg0) {
    s32 sp0[2];

    func_020ad598(arg0 + 0x1C, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e8b0));
    func_020a77b0(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
    func_ov074_02227760(arg0);
    func_ov074_022276f8(arg0);
}
}
