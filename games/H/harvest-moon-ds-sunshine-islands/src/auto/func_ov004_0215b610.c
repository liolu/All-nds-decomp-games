#include "m2c.h"

M2C_UNK func_0200a040();           /* extern */
M2C_UNK func_020acf94();               /* extern */
M2C_UNK func_ov004_02159d5c();           /* extern */

void func_ov004_0215b610(void *arg0) {
    s32 temp_r0;

    temp_r0 = arg0 + 0x74;
    func_020acf94(temp_r0, arg0 + 0x80, temp_r0);
    M2C_FIELD(arg0, s32 *, 0x84) = 0x19A;
    func_ov004_02159d5c(arg0 + 0x14, arg0 + 0x74);
    func_0200a040(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x58), 0, (s32) M2C_FIELD(arg0, s32 *, 0x8C) >> 0xC);
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) - 0x2000);
}
