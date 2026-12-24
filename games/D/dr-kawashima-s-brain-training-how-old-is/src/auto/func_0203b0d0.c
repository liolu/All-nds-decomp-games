#include "m2c.h"

M2C_UNK func_020040ec(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0203a868(void *);                      /* extern */
M2C_UNK func_0203a8e4();                            /* extern */
s32 func_02068250(s32);                             /* extern */
M2C_UNK func_02068a90(void *, M2C_UNK);             /* extern */

void func_0203b0d0(void *arg0) {
    func_0203a8e4();
    func_0203a868(arg0);
    func_020040ec(func_02068250(M2C_FIELD(arg0, s32 *, 0x7A8)), 0, 0x6000);
    func_02068a90(arg0 + 0xF8, 0);
    func_02068a90(arg0 + 0xF8, 1);
}
