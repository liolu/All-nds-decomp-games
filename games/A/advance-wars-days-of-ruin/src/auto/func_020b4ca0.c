#include "m2c.h"

M2C_UNK func_02086720();                         /* extern */
s32 func_020bee64();                                /* extern */
M2C_UNK func_020befd8();                            /* extern */

void func_020b4ca0(void) {
    func_020befd8();
    if (func_020bee64() == 0) {
        func_02086720(0xC000032D);
        return;
    }
    func_02086720(0xC000032E);
}
