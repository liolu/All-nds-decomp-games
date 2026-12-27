#include "m2c.h"

M2C_UNK func_0206c6e8();                    /* extern */
M2C_UNK func_020b00ec();                         /* extern */
M2C_UNK func_020e7e48();                     /* extern */
M2C_UNK func_02122600();                     /* extern */
M2C_UNK func_02127e84(); /* extern */

void func_02080ed8(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg2, s16 *, 0) == 0) {
        func_02122600(1);
        func_020e7e48(0);
        func_02127e84(arg1 + 8, 0x3E9, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 1) {
        func_02122600(0x14);
        func_020e7e48(-3);
        func_02127e84(arg1 + 8, 0x3EA, 0x71, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 2) {
        func_02122600(0x28);
        func_020e7e48(-5);
        func_02127e84(arg1 + 8, 0x3EA, 0xB3, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 3) {
        func_02122600(0x1E);
        func_020e7e48(-3);
        func_02127e84(arg1 + 8, 0x3EA, 0xB4, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 4) {
        func_02122600(1);
        func_020e7e48(-0x14);
        func_02127e84(arg1 + 8, 0x3EA, 0x76, 0, 0, 0, 0, 0, 0);
    }
    func_020b00ec(0 - M2C_FIELD(arg2, s32 *, 0x10));
    func_0206c6e8(arg0 + 0x25A4, M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x25BC) = 0;
}
