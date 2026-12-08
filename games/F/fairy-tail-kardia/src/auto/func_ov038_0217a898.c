/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_0217a820();                            /* extern */
extern M2C_UNK data_ov038_021aee20;

void func_ov038_0217a898(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021aee20, s32 *, 0x24) != 0) {
        return;
    }
    M2C_FIELD(&data_ov038_021aee20, s32 *, 0x24) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_0217a820();
}
