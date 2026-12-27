/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201e1c8();       /* extern */
M2C_UNK func_0201e238();       /* extern */
M2C_UNK func_020281e0();                /* extern */
extern void *data_ov000_0208ed60;

void func_ov000_020862d4(s32 arg0, u8 *arg1) {
    if (*arg1 == 0) {
        return;
    }
    if (arg1 == (data_ov000_0208ed60 + 0x67C)) {
        func_020281e0(M2C_FIELD(data_ov000_0208ed60, s32 *, 0x638), 0x6000);
        func_0201e1c8(M2C_FIELD(data_ov000_0208ed60, s32 *, 0x638), 0, 0x6000);
    } else {
        func_020281e0(M2C_FIELD(data_ov000_0208ed60, s32 *, 0x668), 0x3000);
        func_0201e238(M2C_FIELD(data_ov000_0208ed60, s32 *, 0x668), 0x3000, 0x3000);
    }
    *arg1 = 0;
}
