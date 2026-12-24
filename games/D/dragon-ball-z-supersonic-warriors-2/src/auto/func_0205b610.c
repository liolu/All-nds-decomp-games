/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a5a4(void *);                      /* extern */
extern u8 data_020d622c;

void func_0205b610(void *arg0) {
    s8 temp_r0_2;
    u16 temp_r0;
    u8 var_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    func_0200a5a4(M2C_FIELD(temp_r4, void **, 4));
    if (data_020d622c == 0xFF) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r4, u16 *, 0x12);
    if ((u32) temp_r0 < 1U) {
        M2C_FIELD(temp_r4, u16 *, 0x12) = (u16) (temp_r0 + 1);
        return;
    }
    M2C_FIELD(temp_r4, u16 *, 0x12) = 0U;
    M2C_FIELD(temp_r4, s8 *, 0x11)  = (s8) (M2C_FIELD(temp_r4, s8 *, 0x11) - 2);
    temp_r0_2                       = M2C_FIELD(temp_r4, s8 *, 0x11);
    if ((s32) temp_r0_2 >= 0) {
        var_r1 = temp_r0_2 & 0x1F;
        if ((u32) var_r1 > 0x1FU) {
            var_r1 = 0x1F;
        }
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u8 *, 5) = var_r1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
}
