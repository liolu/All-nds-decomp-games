#include "m2c.h"

M2C_UNK func_02010ddc();                            /* extern */

void func_02010050(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02010ddc();
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u16 *, 0xC)  = (u16) (M2C_FIELD(arg0, u16 *, 0xC) & ~8);
}
