/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0209d128(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_ov000_02131508;
extern M2C_UNK data_ov000_02131584;

void func_ov000_0211fb30(u32 arg0) {
    if (arg0 <= (u32) M2C_FIELD(&data_ov000_02131508, u32 *, 0x94)) {
        return;
    }
    func_0209d128(&data_ov000_02131584, arg0 - M2C_FIELD(&data_ov000_02131508, u32 *, 0x94));
}
