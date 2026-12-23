/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020af3f4();                    /* extern */
extern M2C_UNK data_020f0e68;

s32 func_02030abc(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(&data_020f0e68, s32 *, 4) & arg0) {
        return 0;
    }
    func_020af3f4(arg0, 0);
    M2C_FIELD(&data_020f0e68, s32 *, 4) = (s32) (M2C_FIELD(&data_020f0e68, s32 *, 4) | arg0);
    return 1;
}
