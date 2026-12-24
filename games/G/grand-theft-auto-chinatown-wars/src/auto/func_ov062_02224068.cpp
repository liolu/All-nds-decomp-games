/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7790(...); 
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228b20;
extern M2C_UNK data_ov062_02228bf0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02224068(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_r1 == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov062_02228bf0));
        func_020a7790(&data_021ec67c, arg0 + 0x24, sp8);
        func_02002a58(sp8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (0xF * temp_r1));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228b20));
    func_020b61e8(&data_021ebfe2, 0x1E * M2C_FIELD(arg0, s32 *, 0x20), sp0);
    func_02002a58(sp0);
}
}
