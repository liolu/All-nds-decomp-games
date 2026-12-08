/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_021797d8();                            /* extern */
extern M2C_UNK data_ov038_021aeb74;

void func_ov038_02179850(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021aeb74, s32 *, 0x14) != 0) {
        return;
    }
    M2C_FIELD(&data_ov038_021aeb74, s32 *, 0x14) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_021797d8();
}
