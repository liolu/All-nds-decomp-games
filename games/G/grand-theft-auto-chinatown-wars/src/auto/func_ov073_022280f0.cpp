/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov073_02226904(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230144;
extern M2C_UNK data_ov073_02231578;
extern M2C_UNK data_ov073_02231588;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022280f0(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020abdb8(arg0 + 0x1C, *((M2C_UNK *)((s8 *)&data_ov073_02230144 + (M2C_FIELD(arg0, s32 *, 0x54) * 4))));
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02231588));
    func_020b61e8(&data_021ebfe2, 0x1E, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231578));
    func_ov073_02226904(arg0, sp0);
    func_02002a58(sp0);
}
}
