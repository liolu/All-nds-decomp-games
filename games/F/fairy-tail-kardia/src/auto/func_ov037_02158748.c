/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov037_0215871c(s32 *);                       /* extern */
extern M2C_UNK data_ov037_0215b9a0;

void func_ov037_02158748(void) {
    s32 *temp_r4;

    if (M2C_FIELD(&data_ov037_0215b9a0, s32 *, 20) != 0) {
        temp_r4 = M2C_FIELD(&data_ov037_0215b9a0, s32 **, 0);
        if (*temp_r4 != 0) {
            func_ov037_0215871c(temp_r4);
            *temp_r4 = 0;
        }
    }
}
