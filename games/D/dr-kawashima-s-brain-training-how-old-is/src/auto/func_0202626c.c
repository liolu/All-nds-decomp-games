#include "m2c.h"

M2C_UNK func_020040ec(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02025f6c(void *);                      /* extern */
s32 func_02068250(s32);                             /* extern */
M2C_UNK func_02068a90(void *, M2C_UNK);             /* extern */

void func_0202626c(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x10);
    switch (temp_r0) {
        default:
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x34) = 0xDA;
        /* fallthrough */
        case 2:
        case 3:
        case 4:
        case 5:
            func_02025f6c(arg0);
            break;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_020040ec(func_02068250(M2C_FIELD(arg0, s32 *, 0xC20)), 0, 0x6000);
    }
    func_02068a90(arg0 + 0x570, 0);
    func_02068a90(arg0 + 0x570, 1);
}
