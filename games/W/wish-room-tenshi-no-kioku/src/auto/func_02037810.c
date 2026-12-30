#include "m2c.h"

M2C_UNK func_02036854();                      /* extern */
M2C_UNK func_02081740(); /* extern */
extern M2C_UNK data_0210bc88;

s32 func_02037810(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0xD;
    func_02081740(&data_0210bc88, 0, 0x3F, 2, 0, 5, 0);
    func_02081740(&data_0210bc88, 1, 0x3F, 2, 0, 5, 0);
    func_02036854(arg0 + 0xC);
    return 1;
}
