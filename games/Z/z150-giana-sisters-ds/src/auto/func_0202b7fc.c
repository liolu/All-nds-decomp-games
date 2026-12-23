/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020129bc();                    /* extern */
extern M2C_UNK data_02069cf4;

s32 func_0202b7fc(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(&data_02069cf4, s32 *, 8) & arg0) {
        return 0;
    }
    func_020129bc(arg0, 0);
    M2C_FIELD(&data_02069cf4, s32 *, 8) = (s32) (M2C_FIELD(&data_02069cf4, s32 *, 8) | arg0);
    return 1;
}
