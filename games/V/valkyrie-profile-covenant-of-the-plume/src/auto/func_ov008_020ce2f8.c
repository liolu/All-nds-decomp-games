#include "m2c.h"

M2C_UNK func_0201faa0(); /* extern */
M2C_UNK func_0204e410();                      /* extern */
extern M2C_UNK data_ov008_020d38ac;
extern M2C_UNK func_ov008_020cdf44;

void *func_ov008_020ce2f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov008_020d38ac;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0201faa0(arg0 + 0xC, 0x101, 0x18, &func_ov008_020cdf44);
    func_0204e410(arg0);
    return arg0;
}
