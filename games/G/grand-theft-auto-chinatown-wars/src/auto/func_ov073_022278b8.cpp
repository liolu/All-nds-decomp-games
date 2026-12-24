/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230f60;
extern M2C_UNK data_ov073_02230f68;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022278b8(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0xB4) = (s8) (1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02230f68));
    func_020a77b0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230f60));
    func_020b61e8(&data_021ebfe2, func_020b7774(0xA, 0x19), sp0);
    func_02002a58(sp0);
}
}
