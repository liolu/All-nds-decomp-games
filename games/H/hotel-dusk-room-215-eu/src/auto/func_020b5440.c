#include "m2c.h"

M2C_UNK func_0208f67c();     /* extern */
extern M2C_UNK data_0210ac48;

void func_020b5440(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == -1) {
        return;
    }
    func_0208f67c(&data_0210ac48, (s16) temp_r1, 0);
}
