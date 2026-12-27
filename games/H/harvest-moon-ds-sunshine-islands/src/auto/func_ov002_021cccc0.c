#include "m2c.h"

M2C_UNK func_0208ee8c();                         /* extern */
M2C_UNK func_ov002_021a8338();                      /* extern */
M2C_UNK func_ov002_021cc6f0();                   /* extern */
void *func_ov002_021cff54();                        /* extern */

void func_ov002_021cccc0(void *arg0) {
    func_ov002_021a8338();
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    func_0208ee8c(M2C_FIELD(func_ov002_021cff54(), s32 *, 0x20));
    func_ov002_021cc6f0(M2C_FIELD(func_ov002_021cff54(), s32 *, 0x24));
}
