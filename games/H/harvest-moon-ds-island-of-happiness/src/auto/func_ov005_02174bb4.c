#include "m2c.h"

M2C_UNK func_0201ceb4(); /* extern */
M2C_UNK func_ov005_021742a4();    /* extern */
s32 func_ov005_021742d4();                          /* extern */
M2C_UNK func_ov005_0217515c();               /* extern */
extern M2C_UNK data_ov005_0218ff00;
extern M2C_UNK data_ov005_021903c0;

s32 func_ov005_02174bb4(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_ov005_0218ff00, s32 *, 0x88) != 2) {
        return 0;
    }
    if (func_ov005_021742d4() != 1) {
        return 0;
    }
    func_0201ceb4(arg0, &data_ov005_021903c0, arg1);
    func_ov005_021742a4(&data_ov005_021903c0, arg1);
    M2C_FIELD(&data_ov005_0218ff00, s8 *, 0x8C) = 0;
    func_ov005_0217515c(3);
    return 1;
}
