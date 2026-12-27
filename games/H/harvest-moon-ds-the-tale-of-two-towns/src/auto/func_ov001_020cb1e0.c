/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020cb2ac();         /* extern */
extern M2C_UNK data_ov001_02175ec0;
extern s32 data_ov001_02186114;
extern s32 data_ov001_0218611c;

void func_ov001_020cb1e0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;

    temp_r5 = (arg0 * 0x1C) + (s32) &data_ov001_02175ec0;
    func_ov001_020cb2ac(arg0, (data_ov001_0218611c + arg1) - ((s16) M2C_FIELD(temp_r5, s16 *, 0xC) >> 1),
                        (data_ov001_02186114 + arg2) - ((s16) M2C_FIELD(temp_r5, s16 *, 0xE) >> 1));
}
