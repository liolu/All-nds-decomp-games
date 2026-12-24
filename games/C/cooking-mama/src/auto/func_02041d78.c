/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0202acbc();
void func_0206dc78();
s32 func_0202ec14();
s32 func_0202bfe4();
s32 func_0202b014();
M2C_UNK func_0202c03c();                /* extern */
extern M2C_UNK data_0210e3a8;
extern M2C_UNK func_02041fbc;

void func_02041d78(void) {
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0;
    s32 temp_r2;
    s16 temp_r1;
    u16 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r1_2;
    s16 var_r0;
    s16 var_r0_2;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    temp_r0 = (&data_0210e3a8)[(M2C_FIELD(temp_r5, s16 *, 0x2A) + 6)];
    if (M2C_FIELD(temp_r0, s16 *, 8) != 0x37) {
        return;
    }
    if ((func_0202acbc(temp_r0, 0) != 0) && !(M2C_FIELD(temp_r5, s32 *, 0x1C) & 2)) {
        M2C_FIELD(temp_r5, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r5, u16 *, 0x38) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
        M2C_FIELD(temp_r5, s32 *, 0x1C) |= 2;
        func_0206dc78(2);
    }
    temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x1C);
    if (!(temp_r2 & 2)) {
        return;
    }
    if (M2C_FIELD(temp_r4, u16 *, 4) != 1) {
        M2C_FIELD(temp_r5, s32 *, 0x1C) = (s32) (temp_r2 & 0xFFFD);
        func_0206dc78(1);
        return;
    }
    temp_r1   = (s16) M2C_FIELD(temp_r5, u16 *, 0x38);
    temp_r2_2 = M2C_FIELD(temp_r4, u16 *, 0);
    if (((s32) temp_r2_2 > (s32) (temp_r1 - 5)) || (M2C_FIELD(temp_r5, s16 *, 0x2E) != 1)) {
        if ((s32) (temp_r1 + 5) > (s32) temp_r2_2) {
            return;
        }
        if (M2C_FIELD(temp_r5, s16 *, 0x2E) != 0) {
            return;
        }
        goto block_15;
    }
block_15:
    M2C_FIELD(temp_r5, s32 *, 0x20) = 0;
    temp_r2_3                       = M2C_FIELD(temp_r5, s32 *, 0x1C);
    temp_r1_2                       = temp_r2_3 & 0xFFFD;
    M2C_FIELD(temp_r5, s32 *, 0x1C) = temp_r1_2;
    func_0202ec14(0x34, temp_r1_2, temp_r2_3);
    if (M2C_FIELD(temp_r5, s16 *, 0x2E) == 1) {
        func_0202bfe4((&data_0210e3a8)[(M2C_FIELD(temp_r5, s16 *, 0x2A) + 6)], (M2C_FIELD(temp_r5, s32 *, 0x1C) * 2) + 1);
    } else {
        func_0202bfe4((&data_0210e3a8)[(M2C_FIELD(temp_r5, s16 *, 0x2A) + 6)], M2C_FIELD(temp_r5, s32 *, 0x1C) * 2);
    }
    func_0206dc78(2);
    if (M2C_FIELD(temp_r5, s16 *, 0x2E) == 1) {
        var_r0 = -2;
    } else {
        var_r0 = 2;
    }
    M2C_FIELD(temp_r5, s16 *, 0x3C) = var_r0;
    var_r0_2                        = 0;
    M2C_FIELD(temp_r5, s16 *, 0x3E) = 0;
    M2C_FIELD(temp_r5, u16 *, 0x38) = (u16) (M2C_FIELD((&data_0210e3a8)[(M2C_FIELD(temp_r5, s16 *, 0x2A) + 6)], s16 *, 6) +
                                             (M2C_FIELD(temp_r5, s16 *, 0x3C) * 0xF));
    M2C_FIELD(temp_r5, s16 *, 0x3A) = (s16) M2C_FIELD((&data_0210e3a8)[(M2C_FIELD(temp_r5, s16 *, 0x2A) + 6)], s16 *, 8);
    if (M2C_FIELD(temp_r5, s16 *, 0x2E) != 1) {
        var_r0_2 = 1;
    }
    M2C_FIELD(temp_r5, s16 *, 0x2E) = var_r0_2;
    M2C_FIELD(temp_r5, s16 *, 0x28) += 1;
    if ((s32) M2C_FIELD(temp_r5, s16 *, 0x28) >= 4) {
        M2C_FIELD(temp_r5, s16 *, 0x28) = 0;
        M2C_FIELD(temp_r5, s16 *, 0x2C) = 3;
        func_0206dc78(2);
        func_0202c03c(M2C_FIELD(&data_0210e3a8, s32 *, 0x48), 7);
        func_0202b014(M2C_FIELD(&data_0210e3a8, s32 *, 0x48), 0x64, 0x5F, 1);
    }
    M2C_FIELD(temp_r5, s32 *, 0x1C)   = 1;
    M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_02041fbc;
}
