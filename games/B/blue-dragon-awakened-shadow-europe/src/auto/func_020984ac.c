#include "m2c.h"

M2C_UNK func_0207d4cc();                            /* extern */
extern s32 data_021657fc;

void func_020984ac(void) {
    if (data_021657fc == 0) {
        return;
    }
    func_0207d4cc();
    data_021657fc = 0;
}
