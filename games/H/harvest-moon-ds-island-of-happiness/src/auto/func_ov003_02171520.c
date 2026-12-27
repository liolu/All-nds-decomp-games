#include "m2c.h"

M2C_UNK func_0200bd10();           /* extern */
M2C_UNK func_02016494();               /* extern */
M2C_UNK func_ov003_0216fcbc();           /* extern */

void func_ov003_02171520(void *arg0) {
    s32 temp_r0;

    temp_r0 = arg0 + 0x70;
    func_02016494(temp_r0, arg0 + 0x7C, temp_r0);
    M2C_FIELD(arg0, s32 *, 0x80) = 0x19A;
    func_ov003_0216fcbc(arg0 + 0x14, arg0 + 0x70);
    func_0200bd10(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x58), 0, (s32) M2C_FIELD(arg0, s32 *, 0x88) >> 0xC);
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) - 0x2000);
}
