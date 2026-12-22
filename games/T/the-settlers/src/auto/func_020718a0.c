#include "m2c.h"

M2C_UNK func_02083a8c();        /* extern */

void func_020718a0(void *arg0, M2C_UNK arg1) {
    u16 temp_r2;

    func_02083a8c(arg1, arg0, 1);
    func_02083a8c(arg1, arg0 + 1, 1);
    func_02083a8c(arg1, arg0 + 6, 2);
    func_02083a8c(arg1, arg0 + 8, 2);
    func_02083a8c(arg1, arg0 + 2, 1);
    func_02083a8c(arg1, arg0 + 3, 1);
    func_02083a8c(arg1, arg0 + 4, 2);
    func_02083a8c(arg1, arg0 + 0x10, 2);
    func_02083a8c(arg1, arg0 + 0xA, 2);
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xA);
    if (temp_r2 == 0) {
        return;
    }
    func_02083a8c(arg1, M2C_FIELD(arg0, void **, 0xC), temp_r2 * 4);
}
