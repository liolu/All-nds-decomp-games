/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020741d0();        /* extern */
extern M2C_UNK data_02136fa8;

s32 func_02005ab8(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r2 != NULL) {
        if (M2C_FIELD(temp_r2, s32 *, 4) & 8) {
            var_r2 = 0;
        } else {
            var_r2 = M2C_FIELD(temp_r2, s32 *, 0x14);
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 8) {
            var_r1 = 0;
        } else {
            var_r1 = M2C_FIELD(arg0, s32 *, 0x14);
        }
        return func_020741d0(&data_02136fa8, var_r1, var_r2, M2C_FIELD(arg0, s32 *, 0x24));
    }
    return 1;
}
