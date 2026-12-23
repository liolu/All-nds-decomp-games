/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02011500();                    /* extern */
extern M2C_UNK data_0213b870;

s32 func_02024018(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(&data_0213b870, s32 *, 8) & arg0) {
        return 0;
    }
    func_02011500(arg0, 0);
    M2C_FIELD(&data_0213b870, s32 *, 8) = (s32) (M2C_FIELD(&data_0213b870, s32 *, 8) | arg0);
    return 1;
}
