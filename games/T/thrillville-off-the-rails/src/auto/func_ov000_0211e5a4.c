/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0209d128(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_ov000_02131168;
extern M2C_UNK data_ov000_02131194;

void func_ov000_0211e5a4(u32 arg0) {
    if (arg0 <= (u32) M2C_FIELD(&data_ov000_02131168, u32 *, 0x44)) {
        return;
    }
    func_0209d128(&data_ov000_02131194, arg0 - M2C_FIELD(&data_ov000_02131168, u32 *, 0x44));
}
