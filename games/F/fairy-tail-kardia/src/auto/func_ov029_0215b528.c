/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov029_0215b4b8();                            /* extern */
extern M2C_UNK data_ov029_02161500;

void func_ov029_0215b528(s32 arg0) {
    if (M2C_FIELD(&data_ov029_02161500, s32 *, 0x34) != 0) {
        return;
    }
    M2C_FIELD(&data_ov029_02161500, s32 *, 0x34) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov029_0215b4b8();
}
