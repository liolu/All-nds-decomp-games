#include "m2c.h"

M2C_UNK func_0208dd38();     /* extern */
extern M2C_UNK data_02107740;

void func_020b3464(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == -1) {
        return;
    }
    func_0208dd38(&data_02107740, (s16) temp_r1, 0);
}
