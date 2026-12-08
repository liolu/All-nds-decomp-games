/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0209d128(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_ov003_021411a0;
extern M2C_UNK data_ov003_021412dc;

void func_ov003_0213aaec(u32 arg0) {
    if (arg0 <= (u32) M2C_FIELD(&data_ov003_021411a0, u32 *, 0x154)) {
        return;
    }
    func_0209d128(&data_ov003_021412dc, arg0 - M2C_FIELD(&data_ov003_021411a0, u32 *, 0x154));
}
