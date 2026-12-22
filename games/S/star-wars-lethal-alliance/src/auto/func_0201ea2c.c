#include "m2c.h"

M2C_UNK func_020135c8();                            /* extern */
M2C_UNK func_020136e0();                            /* extern */
extern s32 data_020e5a1c;

s32 func_0201ea2c(void) {
    if (data_020e5a1c == 0) {
        func_020135c8();
    }
    func_020136e0();
    return 1;
}
