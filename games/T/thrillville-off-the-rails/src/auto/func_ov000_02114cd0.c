/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0209d128(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_ov000_02130290;
extern M2C_UNK data_ov000_021303dc;

void func_ov000_02114cd0(u32 arg0) {
    if (arg0 <= (u32) M2C_FIELD(&data_ov000_02130290, u32 *, 0x164)) {
        return;
    }
    func_0209d128(&data_ov000_021303dc, arg0 - M2C_FIELD(&data_ov000_02130290, u32 *, 0x164));
}
