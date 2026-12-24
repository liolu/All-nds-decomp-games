#include "m2c.h"

M2C_UNK func_02020a4c(void *, s32, M2C_UNK);        /* extern */
s32 func_02020b1c(void *);                          /* extern */
M2C_UNK func_02022a50();                            /* extern */
M2C_UNK func_02022a7c(s32, s32);                    /* extern */

void func_0202e728(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x164) == arg1) {
        return;
    }
    func_02022a7c(func_02020b1c(arg0 + 4), M2C_FIELD(arg0, s32 *, 0x16C));
    func_02020a4c(arg0 + 4, arg1, 7);
    M2C_FIELD(arg0, s32 *, 0x164) = arg1;
    M2C_FIELD(arg0, s32 *, 0x168) = -1;
    func_02020b1c(arg0 + 4);
    func_02022a50();
}
