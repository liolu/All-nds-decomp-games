/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02068840();                       /* extern */
s32 func_ov001_02068850();                       /* extern */
s16 func_ov001_02068960();              /* extern */
M2C_UNK func_ov001_02090f68();                /* extern */

void func_ov001_02068990(void *arg0) {
    u8 temp_r5;
    void *temp_r1;

    temp_r5 = *M2C_FIELD(arg0, u8 **, 8);
    if (temp_r5 == 0) {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        if ((u32) M2C_FIELD(temp_r1, u8 *, 0x34) < 0xEU) {
            M2C_FIELD(arg0, u8 **, 8) = M2C_FIELD(arg0, u8 * (**) (M2C_UNK), 0x10)(2);
            return;
        }
        if (func_ov001_02068840(M2C_FIELD(temp_r1, s32 *, 0xC)) == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5C) = 8;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5A) =
                func_ov001_02068960(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC), 0);
            return;
        }
        goto block_7;
    }
    if (func_ov001_02068850(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC)) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5C) = 9;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x5A) =
            func_ov001_02068960(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC), 1);
        return;
    }
block_7:
    if (temp_r5 != 2) {
        return;
    }
    func_ov001_02090f68(arg0);
}
