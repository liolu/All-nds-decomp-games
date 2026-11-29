#include "m2c.h"

M2C_UNK func_ov004_020b5b04(M2C_UNK, s32);          /* extern */
M2C_UNK func_ov004_020be750();                      /* extern */

void func_ov004_020c41bc(s32 arg0, M2C_UNK arg1) {
    func_ov004_020be750();
    func_ov004_020b5b04(arg1, arg0 + 0x10);
    func_ov004_020b5b04(arg1, arg0 + 0x1C);
    func_ov004_020b5b04(arg1, arg0 + 0x28);
}
