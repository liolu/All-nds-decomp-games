#include "m2c.h"

s32 func_02049c08();                /* extern */
s32 func_0205eb48();                             /* extern */
M2C_UNK func_0205efec();       /* extern */
M2C_UNK func_0205fbc8(); /* extern */

void func_0206109c(void *arg0) {
    s32 temp_r4;

    func_0205efec(M2C_FIELD(arg0, s32 *, 4), 0x23, 1);
    temp_r4 = func_02049c08(2, 3) * 0x1E;
    func_0205fbc8(M2C_FIELD(arg0, s32 *, 4) + 0x5C, 5, func_0205eb48(M2C_FIELD(arg0, s32 *, 4)), temp_r4, 0);
}
