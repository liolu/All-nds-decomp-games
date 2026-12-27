#include "m2c.h"

M2C_UNK func_020c6ee4();                            /* extern */
extern s16 data_02273acc;

void func_020b93c0(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02273acc = 1;
        return;
    }
    func_020c6ee4();
}
