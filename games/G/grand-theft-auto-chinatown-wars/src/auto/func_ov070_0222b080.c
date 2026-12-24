/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ace88();                 /* extern */
s32 func_ov070_02224128();                          /* extern */

void func_ov070_0222b080(void *arg0, s32 arg1) {
    if ((func_ov070_02224128() != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x34) < 3)) {
        func_020ace88(arg0 + 0x1C, arg1);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x34) * 4)), s32 *, 0x28) = arg1;
        M2C_FIELD(arg0, s32 *, 0x34)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    }
}
