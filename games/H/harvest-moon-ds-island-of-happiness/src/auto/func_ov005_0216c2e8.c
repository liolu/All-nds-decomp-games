#include "m2c.h"

M2C_UNK func_ov008_021cbc60();                      /* extern */
extern M2C_UNK data_ov005_02181bc0;

void func_ov005_0216c2e8(void) {
    if ((s32) M2C_FIELD(&data_ov005_02181bc0, s32 *, 8) >= 0) {
        func_ov008_021cbc60();
    }
    M2C_FIELD(&data_ov005_02181bc0, s32 *, 4) = 0;
}
