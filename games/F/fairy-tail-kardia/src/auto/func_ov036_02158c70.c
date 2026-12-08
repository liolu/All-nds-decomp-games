/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov036_02158c20();                            /* extern */
extern M2C_UNK data_ov036_0215cc80;

void func_ov036_02158c70(s32 arg0) {
    if (M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x4) != 0) {
        return;
    }
    M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x4) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov036_02158c20();
}
