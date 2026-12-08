/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_02182738();                            /* extern */
extern M2C_UNK data_ov038_021aeee0;

void func_ov038_0218278c(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021aeee0, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(&data_ov038_021aeee0, s32 *, 0x18) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_02182738();
}
