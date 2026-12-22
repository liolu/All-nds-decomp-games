/* compiler: dsi/1.1 */
#include "m2c.h"

extern void **data_02109ebc;

void func_020903e8(s32 arg0, s32 arg1) {
    if ((arg1 != 0x20) && (arg1 != 0xD) && (arg1 != 0x1B)) {
        return;
    }
    M2C_FIELD(*data_02109ebc, M2C_UNK(**)(void **, M2C_UNK), 0x7C)(data_02109ebc, 0);
}
