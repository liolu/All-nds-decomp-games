/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_ov073_02228848(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230d80;
extern M2C_UNK data_ov073_02230d88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022289dc(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02230d88));
        func_020b61e8(&data_021ebfe2, func_020b7774(0xF, 0x2D), sp8);
        func_02002a58(sp8);
    } else {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230d80));
        func_020b61e8(&data_021ebfe2, func_020b7774(0, 0x3C), sp0);
        func_02002a58(sp0);
        M2C_FIELD(arg0, u8 *, 0x5C) = (u8) (0U);
    }
    func_ov073_02228848(arg0);
}
}
