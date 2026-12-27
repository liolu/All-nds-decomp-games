#include "m2c.h"

M2C_UNK func_0208926c();          /* extern */
s32 func_0208929c();                                /* extern */
M2C_UNK func_0208a9f0();                     /* extern */
M2C_UNK func_020c3f38(); /* extern */
extern M2C_UNK data_02271440;
extern M2C_UNK data_02271640;

s32 func_0208a1d0(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_02271640, s32 *, 0) != 2) {
        return 0;
    }
    if (func_0208929c() != 1) {
        return 0;
    }
    func_020c3f38(arg0, &data_02271440, arg1);
    func_0208926c(&data_02271440, arg1);
    M2C_FIELD(&data_02271640, s8 *, 4) = 0;
    func_0208a9f0(3);
    return 1;
}
