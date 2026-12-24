/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_02053918();                            /* extern */
extern M2C_UNK data_0217216c;

void func_ov169_02235438(void *arg0) {
    s32 temp_r0;

    func_02053918();
    if (M2C_FIELD(arg0, u8 *, 0xFC) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x100);
        if (temp_r0 != 0) {
            func_0200c408(temp_r0, M2C_FIELD(&data_0217216c, u16 *, 8) - 0x20, M2C_FIELD(&data_0217216c, u16 *, 0xA) + 0xE8);
        }
    }
}
