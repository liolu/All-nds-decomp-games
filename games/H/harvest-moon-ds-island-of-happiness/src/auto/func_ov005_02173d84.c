#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
s32 func_ov005_02173df4();                          /* extern */
s32 func_ov005_02173e8c();                          /* extern */
extern M2C_UNK data_ov005_0218dac0;

void func_ov005_02173d84(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov005_02173620();
        return;
    }
    func_ov005_02173610(1);
    if (M2C_FIELD(&data_ov005_0218dac0, u16 *, 8) == 0) {
        return;
    }
    if (M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x14) != 0) {
        if (func_ov005_02173df4() != 0) {
            return;
        }
        func_ov005_02173610(9);
        return;
    }
    if (func_ov005_02173e8c() != 0) {
        return;
    }
    func_ov005_02173610(9);
}
