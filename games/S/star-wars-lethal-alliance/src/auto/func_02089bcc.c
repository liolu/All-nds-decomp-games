#include "m2c.h"

M2C_UNK func_0203bf00();                  /* extern */

s32 func_02089bcc(s32 arg0, void *arg1) {
    s32 sp0;

    sp0 = M2C_FIELD(arg1, s32 *, 4);
    func_0203bf00(arg0, &sp0);
    return arg0;
}
