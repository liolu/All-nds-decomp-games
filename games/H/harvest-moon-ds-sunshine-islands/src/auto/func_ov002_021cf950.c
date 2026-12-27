#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
void *func_ov002_021cff54();                        /* extern */

void func_ov002_021cf950(void) {
    if (M2C_FIELD(func_ov002_021cff54(), u8 *, 0x6D) != 0) {
        return;
    }
    func_02044834(M2C_FIELD(func_ov002_021cff54(), s32 *, 0x1C), 1);
}
