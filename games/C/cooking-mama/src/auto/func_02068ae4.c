/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_02000d54();
extern M2C_UNK func_02068a54;

void func_02068ae4(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r1;
    void *temp_ip;
    void *temp_r2;

    temp_r4 = func_0202f368();
    temp_r0 = func_0206e770();
    temp_r2 = M2C_FIELD(temp_r4, void **, 0x24);
    if (M2C_FIELD(temp_r2, s32 *, 0x48) != 0) {
        return;
    }
    if (M2C_FIELD(temp_r2, s32 *, 0x38) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
        return;
    }
    temp_ip   = M2C_FIELD(temp_r4, void **, 0x1C);
    temp_r1   = M2C_FIELD(temp_ip, s16 *, 6) - M2C_FIELD(temp_r0, u16 *, 0);
    temp_r0_2 = M2C_FIELD(temp_ip, s16 *, 8) - M2C_FIELD(temp_r0, u16 *, 2);
    if ((s32) ((temp_r1 * temp_r1) + (temp_r0_2 * temp_r0_2)) > 0x10) {
        temp_r0_3 = func_02000d54(temp_r0_2, temp_r1);
        if (M2C_FIELD(temp_r4, s32 *, 0x34) == 0) {
            M2C_FIELD(temp_r4, s32 *, 0x34) = 1;
        } else {
            temp_r3 = temp_r0_3 - M2C_FIELD(temp_r4, s32 *, 0x30);
            if (temp_r3 > 0x8000) {
                M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x2C) + (temp_r3 - 0x10000));
            } else if (temp_r3 < -0x8000) {
                M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x2C) + (temp_r3 + 0x10000));
            } else {
                M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x2C) + temp_r3);
            }
        }
        var_r1 = M2C_FIELD(temp_r4, s32 *, 0x2C);
        if (var_r1 < 0) {
            var_r1 = 0 - var_r1;
        }
        if (var_r1 > 0xE000) {
            M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x24), s32 *, 0x5C) = 1;
            M2C_FIELD(temp_r4, M2C_UNK **, 0)                         = &func_02068a54;
        }
        M2C_FIELD(temp_r4, s32 *, 0x30) = temp_r0_3;
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
}
