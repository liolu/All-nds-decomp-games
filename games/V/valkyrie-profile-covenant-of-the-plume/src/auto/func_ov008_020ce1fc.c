#include "m2c.h"

M2C_UNK func_0201faa0(); /* extern */
M2C_UNK func_0204cc6c();                         /* extern */
M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204f91c();                      /* extern */
extern M2C_UNK data_ov008_020d38ac;
extern M2C_UNK func_ov008_020cdf44;

void *func_ov008_020ce1fc(void *arg0) {
    func_0204cc6c(arg0 + 0x1848);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_ov008_020d38ac;
    M2C_FIELD(arg0, s32 *, 0x28)      = 1;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    func_0201faa0(arg0 + 0x30, 0x101, 0x18, &func_ov008_020cdf44);
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
