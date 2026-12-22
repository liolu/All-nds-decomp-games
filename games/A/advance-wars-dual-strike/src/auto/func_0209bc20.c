/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0217f3f8;
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_0209bc20(s32 arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    if ((M2C_FIELD(temp_r2, u8 *, 0x38) != 0) || (M2C_FIELD(temp_r2, u8 *, 0x3A) == 2)) {
        return 1;
    }
    if ((arg0 == 2) && (M2C_FIELD(data_0217f3f8, u8 *, 2) == 3)) {
        return 0;
    }
    return 1;
}
