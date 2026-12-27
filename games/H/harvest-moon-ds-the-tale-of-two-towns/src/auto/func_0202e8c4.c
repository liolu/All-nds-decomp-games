/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a904();                /* extern */
extern M2C_UNK data_02064380;

s32 func_0202e8c4(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & M2C_FIELD(&data_02064380, s32 *, 8)) {
        return 0;
    }
    func_0202a904(arg0, 0);
    M2C_FIELD(&data_02064380, s32 *, 8) = (s32) (M2C_FIELD(&data_02064380, s32 *, 8) | arg0);
    return 1;
}
