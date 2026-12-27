#include "m2c.h"

M2C_UNK func_ov008_021cf614();                   /* extern */

void func_ov008_021e14e8(void *arg0) {
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_ov008_021cf614(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
