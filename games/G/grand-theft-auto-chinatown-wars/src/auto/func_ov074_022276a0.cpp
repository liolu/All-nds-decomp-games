/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020ac968(...);         
M2C_UNK func_020ad598(...);                    
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222e8d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_022276a0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020ad598(arg0 + 0x1C, 2);
    func_020b400c(sp8, &data_021ec67c);
    func_020ac968(arg0 + 0x1C, sp8, 0x100000);
    func_020a2660(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e8d8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
