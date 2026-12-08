/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_021778d4();                            /* extern */
extern M2C_UNK data_ov038_021aeb74;

void func_ov038_0217794c(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021aeb74, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_ov038_021aeb74, s32 *, 0xC) = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_021778d4();
}
