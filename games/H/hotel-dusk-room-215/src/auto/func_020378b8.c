#include "m2c.h"

s32 func_02009584();              /* extern */
extern M2C_UNK data_020fd840;

void func_020378b8(void) {
    if (func_02009584(&data_020fd840, 5) == 0) {
        return;
    }
    func_02009584(&data_020fd840, 4);
}
