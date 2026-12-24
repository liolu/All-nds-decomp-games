/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
s32 func_020caef0();
u8 func_020ac100(s32 arg0) {
    void ***new_var;
    void *temp_r0_2;
    temp_r0_2 = (void *) func_020a74b8(arg0);
    new_var   = &(*((void ***) (((s8 *) ((temp_r0_2 + 0xD8) + ((*((u8 *) (((s8 *) temp_r0_2) + 0xD8))) * 4))) + 0x14)));
    if ((*new_var) != ((void *) 0)) {
        return *((u8 *) (((s8 *) ((void *) func_020caef0((*((s32(**)())(((s8 *) (*(*new_var))) + 0x1C)))(*new_var)))) + 0x2C));
    }
    return 0xCU;
}
