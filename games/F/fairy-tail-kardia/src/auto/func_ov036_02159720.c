/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov036_021596f4();                            /* extern */
extern M2C_UNK data_ov036_0215cc80;

void func_ov036_02159720(s32 arg0) {
    if (M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov036_021596f4();
}
