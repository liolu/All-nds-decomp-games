#include "m2c.h"

M2C_UNK func_02094ec0();                            /* extern */
extern s16 data_021dd67c;

void func_020a5f3c(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_021dd67c = 1;
        return;
    }
    func_02094ec0();
}
