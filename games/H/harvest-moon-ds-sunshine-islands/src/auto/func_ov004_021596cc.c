#include "m2c.h"

M2C_UNK func_ov004_021597cc();                      /* extern */
M2C_UNK func_ov004_02159824();                /* extern */

void func_ov004_021596cc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    func_ov004_021597cc();
    func_ov004_02159824(arg0);
}
