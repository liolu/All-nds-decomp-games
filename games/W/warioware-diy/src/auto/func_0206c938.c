#include "m2c.h"

M2C_UNK func_0204fea4();     /* extern */
extern s32 data_021cd1d4;
extern M2C_UNK func_0206c928;

void func_0206c938(void *arg0) {
    if (data_021cd1d4 == 1) {
        return;
    }
    data_021cd1d4 = 1;
    func_0204fea4(M2C_FIELD(arg0, s32 *, 0xC), &func_0206c928, 0);
    data_021cd1d4 = 0;
}
