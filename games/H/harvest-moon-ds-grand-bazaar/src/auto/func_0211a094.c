#include "m2c.h"

M2C_UNK func_0212179c();                            /* extern */
extern s32 data_02281110;

void func_0211a094(void) {
    if (data_02281110 == 0) {
        return;
    }
    func_0212179c();
    data_02281110 = 0;
}
