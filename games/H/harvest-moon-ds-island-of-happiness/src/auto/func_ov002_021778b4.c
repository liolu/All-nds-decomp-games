#include "m2c.h"

s32 func_020baa00();                              /* extern */
M2C_UNK func_ov002_02176bac();                   /* extern */
s32 func_ov002_021896d8(); /* extern */
s32 func_ov002_0218bbd0();                          /* extern */
M2C_UNK func_ov002_0218c1a0();              /* extern */

void func_ov002_021778b4(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    func_ov002_02176bac(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r4                      = func_ov002_0218bbd0();
    temp_r0                      = func_ov002_021896d8(temp_r4, func_020baa00(M2C_FIELD(arg0, u8 *, 0x13)), 0x38, 0, 3, 1, 3);
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    func_ov002_0218c1a0(temp_r0, (s16) (M2C_FIELD(arg0, s16 *, 0x14) + 0xC));
}
