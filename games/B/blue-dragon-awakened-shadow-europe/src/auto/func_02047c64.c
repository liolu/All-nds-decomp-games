#include "m2c.h"

M2C_UNK func_0204cba8();       /* extern */
extern M2C_UNK data_0210e628;

void func_02047c64(void) {
    if (M2C_FIELD(&data_0210e628, s32 *, 4) != 0) {
        func_0204cba8(1, M2C_FIELD(&data_0210e628, s32 *, 4), 0);
        M2C_FIELD(&data_0210e628, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_0210e628, s32 *, 0) == 0) {
        return;
    }
    func_0204cba8(1, M2C_FIELD(&data_0210e628, s32 *, 0), 0);
    M2C_FIELD(&data_0210e628, s32 *, 0) = 0;
}
