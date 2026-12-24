/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ac720(...);         
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222dd34;
extern M2C_UNK data_ov074_0222dd70;
extern M2C_UNK data_ov074_0222eca8;
extern M2C_UNK data_ov074_0222ecb0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02223e78(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020a3818(sp1C, &data_ov074_0222dd70);
    func_020ac720(arg0 + 0x58, sp1C, 0x100000);
    func_020a3818(sp10, &data_ov074_0222dd34);
    func_020ac720(arg0 + 0x60, sp10, 0x100000);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222ecb0));
    func_020b61e8(&data_021ebfe2, 0x23, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222eca8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
