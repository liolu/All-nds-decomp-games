#include "m2c.h"

M2C_UNK func_0204bfe4();             /* extern */
M2C_UNK func_0206644c(); /* extern */
M2C_UNK func_ov002_0217328c(); /* extern */
M2C_UNK func_ov002_02173320(); /* extern */
M2C_UNK func_ov002_02173b8c();        /* extern */
extern M2C_UNK data_020c0d20;

void *func_020659a0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0206644c(arg0, 0x11, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0d20;
    func_ov002_02173b8c(arg0 + 0x134, arg0);
    M2C_FIELD(arg0, s32 *, 0x144) = arg3;
    M2C_FIELD(arg0, s8 *, 0x148)  = 0;
    func_ov002_0217328c(arg0 + 0xB4, 0, arg0 + 0x108);
    func_ov002_0217328c(arg0 + 0xB4, 1, arg0 + 0x134);
    func_ov002_0217328c(arg0 + 0xB4, 3, arg0 + 0x110);
    func_ov002_02173320(arg0 + 0xB4, 0, 0);
    if (arg2 < -0x6E000) {
        func_0204bfe4(arg0, 0);
    } else if (arg2 > 0xA0000) {
        func_0204bfe4(arg0, 4);
    }
    return arg0;
}
