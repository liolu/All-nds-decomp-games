#include "m2c.h"

s32 func_0207c638();              /* extern */
M2C_UNK func_ov000_021e5e34();                   /* extern */
extern M2C_UNK data_02110114;
extern M2C_UNK data_021672ac;

void func_020ddb08(void) {
    if (func_0207c638(&data_02110114, 0) != 0) {
        return;
    }
    func_ov000_021e5e34(M2C_FIELD(&data_021672ac, s32 *, 4));
}
