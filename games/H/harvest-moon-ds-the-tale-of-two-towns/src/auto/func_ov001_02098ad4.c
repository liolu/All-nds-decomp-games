/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02098b04();                      /* extern */
extern void *data_ov001_0216d53c;

void func_ov001_02098ad4(void) {
    s16 temp_r2;

    temp_r2                                      = M2C_FIELD(data_ov001_0216d53c, s16 *, 0x3A6);
    M2C_FIELD(data_ov001_0216d53c, s16 *, 0x3A6) = (s16) (temp_r2 + 1);
    if ((s32) temp_r2 <= 0x60) {
        return;
    }
    func_ov001_02098b04();
}
