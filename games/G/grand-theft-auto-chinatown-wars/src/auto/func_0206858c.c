/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068998();                            /* extern */

void func_0206858c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0xC4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (arg1 + arg2);
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0xB4);
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) (((temp_r2 + ((s32) (M2C_FIELD(arg0, s32 *, 0xB8) - temp_r2) >> 1)) -
                                           ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u8 *, 0x15) >> 1)) -
                                          1);
    func_02068998(arg0);
}
