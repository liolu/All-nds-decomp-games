#include "m2c.h"

M2C_UNK func_02038688();                         /* extern */
M2C_UNK func_0204247c();                     /* extern */
M2C_UNK func_020444e0();                            /* extern */
M2C_UNK func_020446a0();                            /* extern */
extern M2C_UNK data_0214b060;

void func_020417f4(void) {
    func_020444e0();
    func_0204247c(0);
    func_020446a0();
    func_02038688(M2C_FIELD(&data_0214b060, s32 *, 4));
}
