#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_02187800();                          /* extern */
extern void *data_ov006_02194fe0;
extern M2C_UNK func_ov006_0217c80c;

void func_ov006_0217d0c4(void) {
    s32 *temp_r3;

    if (func_ov006_02187800() != 0) {
        return;
    }
    temp_r3 = M2C_FIELD(data_ov006_02194fe0, s32 **, 4);
    *temp_r3 &= 0xC1FFFCFF;
    func_ov006_02176ea8(&func_ov006_0217c80c);
}
