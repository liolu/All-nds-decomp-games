/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012690();                      /* extern */
s32 func_020542a4();                              /* extern */
extern M2C_UNK data_02141120;

void func_02021950(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(&data_02141120, s32 *, 0x81C) != M2C_FIELD(arg0, u8 *, 4)) {
        var_r0 = 0;
    } else {
        var_r0 = func_020542a4(M2C_FIELD(arg0, u8 *, 5));
    }
    if (var_r0 != 0) {
        func_02012690(M2C_FIELD(arg0, u8 *, 6), M2C_FIELD(arg0, u8 *, 7));
        return;
    }
    func_02012690(M2C_FIELD(arg0, u8 *, 8), M2C_FIELD(arg0, u8 *, 9));
}
