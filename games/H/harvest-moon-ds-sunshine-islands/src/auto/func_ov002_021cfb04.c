#include "m2c.h"

M2C_UNK func_0208ee8c();                         /* extern */
M2C_UNK func_ov002_021a8338();                      /* extern */
void *func_ov002_021cff54();                        /* extern */

void func_ov002_021cfb04(void *arg0) {
    func_ov002_021a8338();
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    func_0208ee8c(M2C_FIELD(func_ov002_021cff54(), s32 *, 0x20));
}
