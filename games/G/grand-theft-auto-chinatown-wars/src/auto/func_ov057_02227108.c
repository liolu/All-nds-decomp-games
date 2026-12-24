/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_ov057_02226514();                  /* extern */
extern M2C_UNK data_ov057_0222a08c;
extern M2C_UNK data_ov057_0222a194;

void func_ov057_02227108(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov057_0222a194 + (0xC * arg1)));
    func_02001c54(func_ov057_02226514(arg0 + 0x30C, 0), sp18);
    func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov057_0222a194 + (0xC * arg2)));
    func_02001c54(func_ov057_02226514(arg0 + 0x30C, 1), spC);
    func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov057_0222a194 + (0xC * arg3)));
    func_02001c54(func_ov057_02226514(arg0 + 0x30C, 2), sp0);
    M2C_FIELD(arg0, s32 *, 0x330) = (s32) * ((M2C_UNK *) ((s8 *) &data_ov057_0222a08c + (arg1 * 4)));
}
