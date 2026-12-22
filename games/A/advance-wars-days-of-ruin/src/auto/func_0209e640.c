#include "m2c.h"

M2C_UNK func_02082770();                            /* extern */

void func_0209e640(void *arg0) {
    if ((u8) ((u32) M2C_FIELD(arg0, u32 *, 0x40) >> 0x1A) == 0x10) {
        return;
    }
    func_02082770();
}
