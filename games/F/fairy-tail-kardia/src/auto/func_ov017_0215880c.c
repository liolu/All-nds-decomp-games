/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov017_021587e0(s32 *);                       /* extern */
extern M2C_UNK data_ov017_0215aa80;

void func_ov017_0215880c(void) {
    s32 *temp_r4;

    if (M2C_FIELD(&data_ov017_0215aa80, s32 *, 4) != 0) {
        temp_r4 = M2C_FIELD(&data_ov017_0215aa80, s32 **, 0);
        if (*temp_r4 != 0) {
            func_ov017_021587e0(temp_r4);
            *temp_r4 = 0;
        }
    }
}
