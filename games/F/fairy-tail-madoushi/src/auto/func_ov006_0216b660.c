/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_0216b5fc();                            /* extern */
extern M2C_UNK data_ov006_0219ce64;

void func_ov006_0216b660(s32 arg0) {
    if (M2C_FIELD(&data_ov006_0219ce64, s32 *, 0x3C) != 0) {
        return;
    }
    M2C_FIELD(&data_ov006_0219ce64, s32 *, 0x3C) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_0216b5fc();
}
