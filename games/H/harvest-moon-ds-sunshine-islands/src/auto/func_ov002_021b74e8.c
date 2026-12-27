#include "m2c.h"

M2C_UNK func_0202a014();                    /* extern */
s32 func_ov002_021a7aa0();                          /* extern */
extern s32 data_020ec870;

void func_ov002_021b74e8(void *arg0) {
    if (func_ov002_021a7aa0() == 0) {
        return;
    }
    func_0202a014(data_020ec870, M2C_FIELD(arg0, s32 *, 0x2C));
}
