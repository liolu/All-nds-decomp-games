#include "m2c.h"

M2C_UNK func_02074a20(); /* extern */
M2C_UNK func_02074a8c(); /* extern */
M2C_UNK func_02074af8(); /* extern */

void func_02078680(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_02074a20(arg0, 1, 0x1061, 0x105F, 0x1062, 0x105D, 0);
        func_02074a8c(arg0, 1, 0x1061, 0x105F, 0x1062, 0x105D, 3);
        func_02074af8(arg0, 1, 0x1061, 0x105F, 0x1062, 0x105D, 5);
        return;
    }
    func_02074a20(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105D, 0);
    func_02074a8c(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105D, 3);
    func_02074af8(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105D, 5);
}
