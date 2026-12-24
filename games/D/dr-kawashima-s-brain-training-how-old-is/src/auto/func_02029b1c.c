#include "m2c.h"

M2C_UNK func_020040ec(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02029aa4(void *);                      /* extern */
s32 func_02068250(s32);                             /* extern */
M2C_UNK func_02068a90(void *, M2C_UNK);             /* extern */

void func_02029b1c(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, volatile s16 *, 4);
    switch (temp_r0) {
        default:
            break;
        case 1:
            if (M2C_FIELD(arg0, volatile s32 *, 0) == 0) {
                M2C_FIELD(arg0, volatile s32 *, 0x1C) = 0xC8;
            } else {
                M2C_FIELD(arg0, volatile s32 *, 0x1C) = 0xE2;
            }
            M2C_FIELD(arg0, volatile s32 *, 0x20) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x1C) + 0x100);
        /* fallthrough */
        case 2:
        case 3:
        case 4:
            func_02029aa4(arg0);
            break;
    }
    func_020040ec(func_02068250(M2C_FIELD(arg0, volatile s32 *, 0x8B0)), 0, 0x6000);
    func_02068a90(arg0 + 0x200, 0);
    func_02068a90(arg0 + 0x200, 1);
}
