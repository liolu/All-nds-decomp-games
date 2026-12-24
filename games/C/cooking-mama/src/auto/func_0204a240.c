/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bfe4();
s32 func_0206eab8();
extern s32 data_0210faa8;
extern s32 data_0210fad8[];

void func_0204a240(void) {
    s32 temp_r2;
    s32 *temp_r2_4;
    s32 *temp_r3_2;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r8;
    s32 var_r7;
    u32 *temp_r0_2;
    u32 temp_r1;

    temp_r8       = func_0202f368();
    temp_r0       = data_0210faa8 + 1;
    data_0210faa8 = temp_r0;
    if (temp_r0 < 5) {
        M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 0xD0), s16 *, 8) =
            (s16) (M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 0xD0), s16 *, 8) - 5);
        M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 4), s16 *, 8) =
            (s16) (M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 4), s16 *, 8) - 5);
        M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 0), s16 *, 8) =
            (s16) (M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 0), s16 *, 8) - 5);
    } else {
        temp_r2 = M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 0xD0), s16 *, 8);
        if ((s32) temp_r2 < 0x47) {
            M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 0xD0), s16 *, 8) += 5;
            M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 4), s16 *, 8) =
                (s16) (M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 4), s16 *, 8) + 5);
            M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 0), s16 *, 8) =
                (s16) (M2C_FIELD(M2C_FIELD(data_0210fad8, void **, 0), s16 *, 8) + 5);
        }
    }
    temp_r2_2 = *M2C_FIELD(temp_r8, s32 **, 0x24);
    if ((!(temp_r2_2 & 0x20) || (temp_r0 < 8)) && (temp_r0 < 0x22)) {
        return;
    }
    if (temp_r2_2 & 0x800) {
        for (var_r7 = 2; var_r7 < 6; var_r7 += 1) {
            temp_r0_2                      = (u32 *) func_0206eab8(func_0202bfe4(data_0210fad8[(u32) (var_r7 + 0x2E)], 6));
            temp_r3                        = M2C_FIELD(temp_r0_2, s32 *, 8);
            temp_r2_3                      = M2C_FIELD(temp_r0_2, s32 *, 4);
            temp_r1                        = M2C_FIELD(temp_r0_2, u32 *, 0);
            M2C_FIELD(temp_r0_2, u32 *, 0) = (temp_r2_3 * temp_r1) + temp_r3;
            M2C_FIELD(data_0210fad8[(u32) (var_r7 + 0x2E)], s16 *, 6) =
                (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 0x50) >> 0x10) + 0x58);
        }
    }
    data_0210faa8 = 0;
    temp_r2_4     = M2C_FIELD(temp_r8, s32 **, 0x24);
    temp_r1_2     = *temp_r2_4;
    if (temp_r1_2 & 0x20) {
        *temp_r2_4 &= 0xFFDF;
    }
    temp_r3_2 = M2C_FIELD(temp_r8, s32 **, 0x24);
    *temp_r3_2 &= 0xFEFF;
    M2C_FIELD(temp_r8, s32 *, 0x10) = 1;
}
