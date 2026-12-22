/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
s32 func_02075b24();                             /* extern */
s32 func_0207e320();                                /* extern */
extern M2C_UNK data_0217d1ac;
extern M2C_UNK data_0217d1d4;
extern M2C_UNK data_0217d1fc;
extern M2C_UNK data_022cd0f0;

void func_02074b80(void) {
    s32 var_r7;

    var_r7 = 0;
    if ((s32) M2C_FIELD(&data_022cd0f0, u8 *, 0x2C) > 0) {
        do {
            func_020260c4(0x20, func_02075b24(var_r7) * 8, &data_0217d1fc, var_r7);
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(&data_022cd0f0, u8 *, 0x2C));
    }
    func_020260c4(0, 0, &data_0217d1ac, 0xFE);
    if (func_0207e320() != 0) {
        return;
    }
    func_020260c4(0, 0, &data_0217d1d4, 0xFD);
}
