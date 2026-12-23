/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02110248();                    /* extern */
extern M2C_UNK data_021628e8;

s32 func_02033f28(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (M2C_FIELD(&data_021628e8, s32 *, 4) & arg0) {
        return 0;
    }
    func_02110248(arg0, 0);
    M2C_FIELD(&data_021628e8, s32 *, 4) = (s32) (M2C_FIELD(&data_021628e8, s32 *, 4) | arg0);
    return 1;
}
