/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206f43c();                          /* extern */
extern M2C_UNK data_021090cc;

s32 func_0207106c(void) {
    void *temp_r1;

    if (func_0206f43c(M2C_FIELD(&data_021090cc, void **, 4)) == 0) {
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_021090cc, void **, 4), void **, 0x688);
        if ((M2C_FIELD(temp_r1, s32 *, 4) == 0x2D) && (M2C_FIELD(temp_r1, s32 *, 0x1CC) == 0)) {
            return 1;
        }
    }
    return 0;
}
