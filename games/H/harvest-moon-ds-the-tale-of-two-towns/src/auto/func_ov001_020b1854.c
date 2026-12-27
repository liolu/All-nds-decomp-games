/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020e4a84();                      /* extern */
s32 func_ov001_02131bf0();                          /* extern */
s32 func_ov001_021326b0();                          /* extern */
extern M2C_UNK data_ov001_0215c4e0;

void func_ov001_020b1854(void) {
    if (func_ov001_021326b0() != 0) {
        M2C_FIELD(&data_ov001_0215c4e0, M2C_UNK(**)(), 4)();
        return;
    }
    if (func_ov001_02131bf0() != 0) {
        return;
    }
    func_ov001_020e4a84();
}
