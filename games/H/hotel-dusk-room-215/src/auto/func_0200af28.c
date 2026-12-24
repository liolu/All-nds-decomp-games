#include "m2c.h"

s32 func_0200b0e4();                          /* extern */
M2C_UNK func_02098a48();                   /* extern */
s32 func_020cce88();                                /* extern */
M2C_UNK func_020cceb8();                            /* extern */
extern M2C_UNK data_0211018c;

void func_0200af28(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x12) = arg1;
    if (!(arg1 & 0xFF) && (func_020cce88() != 0) && (func_0200b0e4(arg0) != 0)) {
        func_020cceb8();
    }
    func_02098a48(&data_0211018c);
}
