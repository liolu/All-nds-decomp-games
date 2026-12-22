#include "m2c.h"

M2C_UNK func_02055d6c();                         /* extern */
extern s32 data_020a9324;

void func_02055580(s32 arg0) {
    if (arg0 == 2) {
        return;
    }
    func_02055d6c(data_020a9324 + (arg0 << 5));
}
