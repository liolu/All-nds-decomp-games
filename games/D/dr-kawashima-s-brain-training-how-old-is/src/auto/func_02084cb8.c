#include "m2c.h"

s32 func_0206ab54(s32);                             /* extern */
M2C_UNK func_0206ac3c(s32);                         /* extern */
M2C_UNK func_02083c0c(void *);                      /* extern */
M2C_UNK func_02083db4(void *);                      /* extern */
M2C_UNK func_020841dc(void *);                      /* extern */
M2C_UNK func_020844c8(void *);                      /* extern */
M2C_UNK func_02084748(void *);                      /* extern */
M2C_UNK func_02084920(void *);                      /* extern */
M2C_UNK func_02084aec(void *);                      /* extern */

void func_02084cb8(void *arg0) {
    u32 temp_r0;

    func_0206ac3c(arg0 + 0x290);
    M2C_FIELD(arg0, s32 *, 0x6E4) = 0;
    if (func_0206ab54(arg0 + 0x290) != 0) {
        M2C_FIELD(arg0, s32 *, 0x6E4) = 1;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x6D0);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02084aec(arg0);
            break;
        case 1:
            func_02084920(arg0);
            break;
        case 2:
            func_02084748(arg0);
            break;
        case 3:
            func_020844c8(arg0);
            break;
        case 4:
            func_020841dc(arg0);
            break;
        case 5:
            func_02083db4(arg0);
            break;
    }
    func_02083c0c(arg0);
    M2C_FIELD(arg0, s32 *, 0x6B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6B8) + 1);
}
