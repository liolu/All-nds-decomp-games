#include "m2c.h"

M2C_UNK func_02028a5c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02028abc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_0209111c(M2C_UNK);                         /* extern */

void func_0202c398(M2C_UNK arg0) {
    func_02028a5c(arg0, 0xA);
    func_02028abc(arg0, 6, 5);
    if (func_0209111c(5) != 0) {
        func_02028abc(arg0, 5, 0x19);
    }
    if (func_0209111c(4) != 0) {
        func_02028abc(arg0, 4, 0x18);
    }
    if (func_0209111c(3) != 0) {
        func_02028abc(arg0, 3, 0x17);
    }
    if (func_0209111c(2) != 0) {
        func_02028abc(arg0, 2, 0x16);
    }
    if (func_0209111c(1) != 0) {
        func_02028abc(arg0, 1, 0x15);
    }
    if (func_0209111c(0) == 0) {
        return;
    }
    func_02028abc(arg0, 0, 0x14);
}
