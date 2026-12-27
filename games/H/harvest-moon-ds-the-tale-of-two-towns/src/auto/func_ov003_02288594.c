/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0205ff64;

void func_ov003_02288594(void) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_0205ff64, void **, 4), s32 **, 0xA4);
    if (temp_r1 != NULL) {
        *temp_r1 = 0;
    }
}
