/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_0217a394();                            /* extern */
extern M2C_UNK data_ov006_0219d598;

void func_ov006_0217a438(s32 arg0) {
    if (M2C_FIELD(&data_ov006_0219d598, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_ov006_0219d598, s32 *, 8) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_0217a394();
}
