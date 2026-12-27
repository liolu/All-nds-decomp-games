#include "m2c.h"

M2C_UNK func_ov002_02171324();                   /* extern */
M2C_UNK func_ov002_02182adc();                      /* extern */

void func_ov002_0217094c(void *arg0) {
    func_ov002_02182adc();
    func_ov002_02171324(M2C_FIELD(arg0, s32 *, 0x54));
}
