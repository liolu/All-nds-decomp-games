/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov072_02222f14(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_02224710;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_02223520(s32 arg0) {
    s32 sp0[2];

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov072_02222f14(arg0 + 0xA0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov072_02224710));
    func_020b61e8(&data_021ebfe2, 0x78, sp0);
    func_02002a58(sp0);
}
}
