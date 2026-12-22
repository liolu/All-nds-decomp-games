#include "m2c.h"

M2C_UNK func_0202ee00(); /* extern */
s32 func_0202f084();                  /* extern */
extern M2C_UNK data_020b0580;

void func_02038f20(void *arg0) {
    if (func_0202f084(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x268)) != 1) {
        return;
    }
    func_0202ee00(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x268), 4, 0);
}
