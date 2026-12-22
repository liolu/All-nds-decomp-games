#include "m2c.h"

M2C_UNK func_0204626c();                      /* extern */
M2C_UNK func_020462e4();                  /* extern */
M2C_UNK func_02089544();                     /* extern */
M2C_UNK func_020895e0();                            /* extern */

void func_020462a0(void *arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4) {
    func_020895e0();
    func_02089544(0);
    M2C_FIELD(arg0, s8 *, 0x10) = arg1;
    M2C_FIELD(arg0, s8 *, 0x11) = arg2;
    M2C_FIELD(arg0, s8 *, 0x12) = arg3;
    func_0204626c(arg0);
    func_020462e4(arg0, arg4);
}
