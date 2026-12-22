/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b8898();                             /* extern */
M2C_UNK func_020c8dc0();                            /* extern */
extern s32 data_02109ed0;
extern s32 data_02109f0c;

void func_020b400c(void) {
    data_02109ed0 = 0;
    if (func_020b8898(data_02109f0c) == 3) {
        return;
    }
    if (func_020b8898(data_02109f0c) == 0x1D) {
        return;
    }
    if (func_020b8898(data_02109f0c) == 0x1E) {
        return;
    }
    if (func_020b8898(data_02109f0c) == 0x1F) {
        return;
    }
    if (func_020b8898(data_02109f0c) == 0x20) {
        return;
    }
    if (func_020b8898(data_02109f0c) == 0x21) {
        return;
    }
    if (func_020b8898(data_02109f0c) == 0x22) {
        return;
    }
    func_020c8dc0();
}
