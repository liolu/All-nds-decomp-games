#include "m2c.h"

s32 func_02027194(); /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK data_ov005_0218dac0;
extern M2C_UNK data_ov005_0218eea0;
extern M2C_UNK data_ov005_0218ef00;
extern M2C_UNK func_ov005_02174054;

s32 func_ov005_02173fe8(void) {
    if (func_02027194(&func_ov005_02174054, &data_ov005_0218ef00, (u16) M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x20),
                      &data_ov005_0218eea0, (s32) (u16) M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x38), 1) == 2) {
        return 1;
    }
    func_ov005_02173620();
    return 0;
}
