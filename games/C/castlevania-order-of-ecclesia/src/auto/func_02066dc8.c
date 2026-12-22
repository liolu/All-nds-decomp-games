#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

s32 func_02066dc8(void) {
    func_0206a48c();
    if (M2C_FIELD(data_02151434, u16 *, 0x58) & 2) {
        return 1;
    }
    return 0;
}
