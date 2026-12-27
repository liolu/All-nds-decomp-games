#include "m2c.h"

s32 func_ov004_02158d8c();                          /* extern */
M2C_UNK func_ov004_02159c88(); /* extern */
M2C_UNK func_ov004_0215a080();  /* extern */
M2C_UNK func_ov004_0215a1c0();       /* extern */

void func_ov004_02158cd8(void *arg0, M2C_UNK arg1) {
    if (func_ov004_02158d8c() == 0) {
        return;
    }
    func_ov004_0215a080(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x18), arg1);
    func_ov004_0215a1c0(arg0 + 0x34, 0);
    func_ov004_02159c88(arg0 + 0x14, 0, arg0 + 0x34);
}
