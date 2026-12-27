#include "m2c.h"

s32 func_0208929c();                                /* extern */
M2C_UNK func_0208a9f0();                     /* extern */
extern M2C_UNK data_02271640;

s32 func_0208a240(void) {
    if (M2C_FIELD(&data_02271640, s32 *, 0) != 2) {
        return 0;
    }
    if (func_0208929c() != 1) {
        return 0;
    }
    M2C_FIELD(&data_02271640, s8 *, 4) = 1;
    func_0208a9f0(5);
    return 1;
}
