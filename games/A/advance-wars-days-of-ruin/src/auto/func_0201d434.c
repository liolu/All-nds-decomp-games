#include "m2c.h"

M2C_UNK func_02005ec8();                            /* extern */
M2C_UNK func_0201bf58();             /* extern */
M2C_UNK func_0201bf6c();             /* extern */

void func_0201d434(void *arg0) {
    u8 temp_r1;

    func_02005ec8();
    temp_r1 = M2C_FIELD(arg0, u8 *, 8);
    if ((u32) (u8) (temp_r1 + 0xFD) <= 1U) {
        func_0201bf6c(arg0, 0x19);
        M2C_FIELD(arg0, u8 *, 8) = 7U;
        return;
    }
    if (temp_r1 == 0) {
        return;
    }
    func_0201bf58(arg0, 0x1A);
}
