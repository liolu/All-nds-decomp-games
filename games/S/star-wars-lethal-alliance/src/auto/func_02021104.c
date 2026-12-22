#include "m2c.h"

M2C_UNK func_02062148();                /* extern */

void func_02021104(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x4D) == 0) {
        return;
    }
    func_02062148(0x0400006C, 0);
    func_02062148(0x0400106C, 0);
}
