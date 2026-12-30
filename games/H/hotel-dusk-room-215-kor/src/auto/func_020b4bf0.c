#include "m2c.h"

M2C_UNK func_0208f6d0();     /* extern */
extern M2C_UNK data_02107bac;

void func_020b4bf0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == -1) {
        return;
    }
    func_0208f6d0(&data_02107bac, (s16) temp_r1, 0);
}
