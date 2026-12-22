#include "m2c.h"

M2C_UNK func_0205bf70();     /* extern */
extern s32 data_0210f650;
extern M2C_UNK func_0206d410;

void func_0206d420(void *arg0) {
    if (data_0210f650 == 1) {
        return;
    }
    data_0210f650 = 1;
    func_0205bf70(M2C_FIELD(arg0, s32 *, 0xC), &func_0206d410, 0);
    data_0210f650 = 0;
}
