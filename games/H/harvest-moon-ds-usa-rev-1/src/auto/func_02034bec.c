#include "m2c.h"

M2C_UNK func_02030804(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02030864(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020a95c0(M2C_UNK);                         /* extern */

void func_02034bec(M2C_UNK arg0) {
    func_02030804(arg0, 0xA);
    func_02030864(arg0, 6, 5);
    if (func_020a95c0(5) != 0) {
        func_02030864(arg0, 5, 0x19);
    }
    if (func_020a95c0(4) != 0) {
        func_02030864(arg0, 4, 0x18);
    }
    if (func_020a95c0(3) != 0) {
        func_02030864(arg0, 3, 0x17);
    }
    if (func_020a95c0(2) != 0) {
        func_02030864(arg0, 2, 0x16);
    }
    if (func_020a95c0(1) != 0) {
        func_02030864(arg0, 1, 0x15);
    }
    if (func_020a95c0(0) == 0) {
        return;
    }
    func_02030864(arg0, 0, 0x14);
}
