#include "m2c.h"

M2C_UNK func_020026d0();                            /* extern */

void func_02002784(void *arg0) {
    s32 temp_r2;
    void *temp_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 & 2) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r1 == NULL) {
        if (temp_r2 & 0x40) {
            return;
        }
        func_020026d0(arg0);
        return;
    }
    func_02002784(temp_r1);
}
