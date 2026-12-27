#include "m2c.h"

M2C_UNK func_0206c6e8(s32, s32);                    /* extern */
M2C_UNK func_020b00ec(s32);                         /* extern */
M2C_UNK func_020e7e48(M2C_UNK);                     /* extern */
M2C_UNK func_02122600(M2C_UNK);                     /* extern */
M2C_UNK func_02127e84(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_02081bd0(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg2, s16 *, 0) == 0) {
        func_02122600(1);
        func_020e7e48(0);
        func_02127e84(arg1 + 8, 0x40B, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 1) {
        func_02122600(5);
        func_020e7e48(-3);
        func_02127e84(arg1 + 8, 0x40C, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 2) {
        func_02122600(5);
        func_020e7e48(-0x14);
        func_02127e84(arg1 + 8, 0x40B, 0, 0, 0, 0, 0, 0, 0);
    }
    func_020b00ec(0 - M2C_FIELD(arg2, s32 *, 0x10));
    func_0206c6e8(arg0 + 0x25A4, M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x25BC) = 0;
}
