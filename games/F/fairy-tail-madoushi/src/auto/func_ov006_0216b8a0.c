/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_0216b830();                            /* extern */
extern M2C_UNK data_ov006_0219ce64;

void func_ov006_0216b8a0(s32 arg0) {
    if (M2C_FIELD(&data_ov006_0219ce64, s32 *, 0x24) != 0) {
        return;
    }
    M2C_FIELD(&data_ov006_0219ce64, s32 *, 0x24) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_0216b830();
}
