/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov006_02161190();                            /* extern */
extern M2C_UNK data_ov006_0219cae0;

void func_ov006_021611d4(s32 arg0) {
    if (M2C_FIELD(&data_ov006_0219cae0, s32 *, 0x4) != 0) {
        return;
    }
    M2C_FIELD(&data_ov006_0219cae0, s32 *, 0x4) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov006_02161190();
}
