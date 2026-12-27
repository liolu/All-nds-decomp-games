#include "m2c.h"

M2C_UNK func_ov002_0217cdac();                      /* extern */
M2C_UNK func_ov002_02182adc();                      /* extern */

void func_ov002_02181e64(void *arg0) {
    func_ov002_02182adc();
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    func_ov002_0217cdac();
}
