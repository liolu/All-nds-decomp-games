/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK _s32_div_f(...);                       
M2C_UNK func_02135654(...);                      
M2C_UNK func_02135688(...);                      
s32 func_021366d4(...);                                
M2C_UNK func_021366e8(...);                         

s32 func_02135a70(s8 *arg0, s32 *arg1, s32 arg2) {
    s32 sp0;

    sp0 = (s32) (func_021366d4());
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
loop_2:
        if (!(arg2 & 1)) {
            func_021366e8(sp0);
            return (s32) (0);
        }
        func_02135654(arg0 + 8);
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    if (arg1 != 0) {
        *arg1 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, s32 *, 0x18) * 4));
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1) % (s32) (M2C_FIELD(arg0, s32 *, 0x14))));
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1));
    func_02135688(arg0);
    func_021366e8(sp0);
    return (s32) (1);
}
}
