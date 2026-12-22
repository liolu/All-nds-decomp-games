/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b8898();                             /* extern */
M2C_UNK func_020c8dac();                            /* extern */
extern s32 data_02109eb0;
extern s32 data_02109eec;

void func_020b400c(void) {
    data_02109eb0 = 0;
    if (func_020b8898(data_02109eec) == 3) {
        return;
    }
    if (func_020b8898(data_02109eec) == 0x1D) {
        return;
    }
    if (func_020b8898(data_02109eec) == 0x1E) {
        return;
    }
    if (func_020b8898(data_02109eec) == 0x1F) {
        return;
    }
    if (func_020b8898(data_02109eec) == 0x20) {
        return;
    }
    if (func_020b8898(data_02109eec) == 0x21) {
        return;
    }
    if (func_020b8898(data_02109eec) == 0x22) {
        return;
    }
    func_020c8dac();
}
