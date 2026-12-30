#include "m2c.h"

s32 func_0200b100();                          /* extern */
M2C_UNK func_02098a50();                   /* extern */
s32 func_020cd174();                                /* extern */
M2C_UNK func_020cd1a4();                            /* extern */
extern M2C_UNK data_0211020c;

void func_0200af44(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x12) = arg1;
    if (!(arg1 & 0xFF) && (func_020cd174() != 0) && (func_0200b100(arg0) != 0)) {
        func_020cd1a4();
    }
    func_02098a50(&data_0211020c);
}
