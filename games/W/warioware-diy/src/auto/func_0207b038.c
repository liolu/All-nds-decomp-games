#include "m2c.h"

M2C_UNK func_02093548();                            /* extern */
M2C_UNK func_020936b0();                            /* extern */
extern M2C_UNK data_021cdb44;

void func_0207b038(void) {
    if (M2C_FIELD(&data_021cdb44, s32 *, 0x24) == 0) {
        func_02093548();
        return;
    }
    func_020936b0();
}
