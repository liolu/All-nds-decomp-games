#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_02059958();                            /* extern */
extern s32 data_020f0a28;

void func_0204dffc(void *arg0) {
    data_020f0a28 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        return;
    }
    func_02059958();
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_02019a50();
}
