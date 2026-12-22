/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009570();    /* extern */

void func_02008bd4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x11C) == 2) {
        func_02009570(arg0, 9, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x11C) == 5) {
        func_02009570(arg0, 0x11, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x11C) == 6) {
        func_02009570(arg0, 0x12, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x11C) == 0) {
        func_02009570(arg0, 8, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x11C) == 3) {
        func_02009570(arg0, 0x1B, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x11C) == 1) {
        func_02009570(arg0, 0x1A, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x11C) == 7) {
        func_02009570(arg0, 0x18, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x11C) != 8) {
        return;
    }
    func_02009570(arg0, 0x19, 0);
}
