#include "m2c.h"

M2C_UNK func_02027cf8();                            /* extern */
extern s32 data_0211f108;

void func_0202d8a4(void) {
    if (data_0211f108 == 0) {
        return;
    }
    func_02027cf8();
    data_0211f108 = 0;
}
