/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01ff80e0(...);                  
M2C_UNK func_01fff558(...);        
M2C_UNK func_020a6e68(...);           
M2C_UNK func_020ac720(...);             
M2C_UNK func_020b61e8(...);       
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov023_022264f0;

void func_ov023_02221354(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r0;

    if (func_020b7774(0, 0x64) < 0x32) {
        var_r0 = (s32) (0xFFFEC000);
    } else {
        var_r0 = (s32) (0x14000);
    }
    (*(s32 *) sp8) = var_r0;
    M2C_FIELD(sp8, s32 *, 4) = (s32) (0);
    M2C_FIELD(sp8, s32 *, 8) = (s32) (0);
    func_020a6e68(sp14, arg0 + 0x24, sp8);
    (*(s32 *) sp20) = (*(s32 *) sp14);
    M2C_FIELD(sp20, s32 *, 4) = (s32) (M2C_FIELD(sp14, s32 *, 4));
    M2C_FIELD(sp20, s32 *, 8) = (s32) (M2C_FIELD(sp14, s32 *, 8));
    func_020ac720(arg0 + 0x24, sp20, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov023_022264f0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
}
