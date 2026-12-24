#include "m2c.h"

M2C_UNK func_02061368();                            /* extern */

void func_0205e718(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x44) != 0) {
        func_02061368();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
