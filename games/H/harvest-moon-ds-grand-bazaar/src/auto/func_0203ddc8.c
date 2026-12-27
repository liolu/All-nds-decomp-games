#include "m2c.h"

M2C_UNK func_02039038();                          /* extern */

void func_0203ddc8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1A) != 0xC) {
        return;
    }
    func_02039038(M2C_FIELD(arg0, u8 *, 0x17));
}
