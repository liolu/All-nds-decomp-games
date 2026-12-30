#include "m2c.h"

M2C_UNK func_0208de04();     /* extern */
extern M2C_UNK data_021077c0;

void func_020b3790(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == -1) {
        return;
    }
    func_0208de04(&data_021077c0, (s16) temp_r1, 0);
}
