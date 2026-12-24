#include "m2c.h"

M2C_UNK func_02026e68();                /* extern */
s32 func_02026eb4();                             /* extern */
s32 func_02081550();              /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov032_021fd768(s32 arg0) {
    if (func_02081550(&data_0210bc08, 0) != 0) {
        if (func_02026eb4(arg0 + 0xC) != 0) {
            func_02026e68(arg0 + 0xC, 0);
        }
        return 1;
    }
    return 0;
}
