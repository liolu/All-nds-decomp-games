/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_020070c4();       /* extern */
M2C_UNK func_020070ec();           /* extern */

void func_020668fc(void *arg0) {
    s32 var_r0;
    s8 *var_r1;
    s8 temp_r3;

    var_r1 = M2C_FIELD(arg0, s8 **, 0x20);
    var_r0 = 0;
loop_1:
    temp_r3 = *var_r1;
    var_r1 += 1;
    if (temp_r3 != 0) {
        if ((u8) temp_r3 == 0xA) {
            var_r0 = (var_r0 + 0x20) & ~0x1F;
        } else {
            *(s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x1C) + (var_r0 * 2)) =
                (u16) ((temp_r3 - 0x20) + M2C_FIELD(arg0, u16 *, 0x26)) | (M2C_FIELD(arg0, u8 *, 0x28) << 0xC);
            var_r0 += 1;
        }
        if (var_r0 < 0x400) {
            goto loop_1;
        }
    }
    func_020070ec(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x18), 0x800);
    func_020070c4(0, M2C_FIELD(arg0, s32 *, 0x1C), 0x800);
    *M2C_FIELD(arg0, s8 **, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x24)  = 0;
}
