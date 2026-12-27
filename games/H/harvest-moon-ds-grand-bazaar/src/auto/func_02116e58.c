#include "m2c.h"

M2C_UNK func_02121ea8();     /* extern */
extern s32 data_02280e90;
extern M2C_UNK func_02116e48;

void func_02116e58(void *arg0) {
    if (data_02280e90 == 1) {
        return;
    }
    data_02280e90 = 1;
    func_02121ea8(M2C_FIELD(arg0, s32 *, 0xC), &func_02116e48, 0);
    data_02280e90 = 0;
}
