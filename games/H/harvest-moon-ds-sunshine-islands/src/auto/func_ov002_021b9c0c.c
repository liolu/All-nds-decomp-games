#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
s32 func_ov002_021b8964();                          /* extern */

void func_ov002_021b9c0c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, s8 *, 0x55)  = 0xA;
    func_02044834(func_ov002_021b8964(), 0);
}
