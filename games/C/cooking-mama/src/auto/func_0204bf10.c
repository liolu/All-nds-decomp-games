/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0206e764();
s32 func_02038374();
void func_0204bd18();
s32 func_02000d54();
s32 func_0202bfe4();
s32 func_0202f564();
void func_0204bc10();
M2C_UNK func_0202ec14();                     /* extern */
extern s32 *data_0210fec0;
extern M2C_UNK data_0210fec8;
extern M2C_UNK data_0210fed0;
extern M2C_UNK func_0204bd80;
extern M2C_UNK func_0204be00;

void func_0204bf10(void) {
    s32 temp_r1_6;
    u16 temp_r2;
    u16 temp_r2_2;
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r5;
    s32 temp_r4;
    s32 *temp_r8_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    u16 temp_r0;
    u16 temp_r8_3;
    s16 temp_r3;
    u16 var_r9;
    u16 temp_r9;
    s32 temp_r0_2;
    s32 temp_r2_3;
    s32 *temp_r9_2;
    s32 var_r3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 *temp_r5;
    void *temp_r0_3;
    s32 *temp_r4_2;

    temp_r7 = func_0202f368();
    temp_r6 = func_0206e770();
    temp_r8 = func_0206e764();
    var_r5  = 0;
    temp_r4 = ((M2C_FIELD(temp_r7, s32 *, 0x28)) % (*data_0210fec0)) + 7;
    if (func_02038374() == 2) {
        func_0204bd18();
        return;
    }
    M2C_FIELD(temp_r7, s32 *, 0x2C) += 1;
    if (M2C_FIELD(temp_r8, u16 *, 4) == 1) {
        M2C_FIELD(temp_r7, u16 *, 0x36) = (u16) M2C_FIELD(temp_r8, u16 *, 0);
        M2C_FIELD(temp_r7, u16 *, 0x38) = (u16) M2C_FIELD(temp_r8, u16 *, 2);
    }
    temp_r8_2 = data_0210fec0;
    temp_r1   = M2C_FIELD(&temp_r8_2[((M2C_FIELD(temp_r7, s32 *, 0x28)) % (*temp_r8_2))], s32 *, 4);
    if (temp_r1 == 0) {
        if ((M2C_FIELD(temp_r6, u16 *, 4) == 1) &&
            (temp_r2 = M2C_FIELD(temp_r6, u16 *, 0), ((s32) M2C_FIELD(&data_0210fec8, s16 *, 0) <= (s32) temp_r2)) &&
            ((s32) temp_r2 <= (s32) M2C_FIELD(&data_0210fec8, s16 *, 4))) {
            if ((s32) M2C_FIELD(temp_r6, u16 *, 2) < (s32) (M2C_FIELD(&data_0210fec8, s16 *, 2) + 0xA)) {
                M2C_FIELD(temp_r7, s32 *, 0x24) |= 4;
            }
            if ((s32) M2C_FIELD(temp_r6, u16 *, 2) > (s32) (M2C_FIELD(&data_0210fec8, s16 *, 6) - 0xA)) {
                M2C_FIELD(temp_r7, s32 *, 0x24) |= 8;
            }
        } else {
            temp_r1_2 = M2C_FIELD(temp_r7, s32 *, 0x24);
            if (temp_r1_2 & 4) {
                M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (temp_r1_2 & 0xFFFB);
            }
            temp_r1_3 = M2C_FIELD(temp_r7, s32 *, 0x24);
            if (temp_r1_3 & 8) {
                M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (temp_r1_3 & 0xFFF7);
            }
        }
    } else if (temp_r1 == 1) {
        if ((M2C_FIELD(temp_r6, u16 *, 4) == 1) &&
            (temp_r2_2 = M2C_FIELD(temp_r6, u16 *, 2), ((s32) M2C_FIELD(&data_0210fec8, s16 *, 2) <= (s32) temp_r2_2)) &&
            ((s32) temp_r2_2 <= (s32) M2C_FIELD(&data_0210fec8, s16 *, 6))) {
            if ((s32) M2C_FIELD(temp_r6, u16 *, 0) < (s32) (M2C_FIELD(&data_0210fec8, s16 *, 0) + 0xA)) {
                M2C_FIELD(temp_r7, s32 *, 0x24) |= 4;
            }
            if ((s32) M2C_FIELD(temp_r6, u16 *, 0) > (s32) (M2C_FIELD(&data_0210fec8, s16 *, 4) - 0xA)) {
                M2C_FIELD(temp_r7, s32 *, 0x24) |= 8;
            }
        } else {
            temp_r1_4 = M2C_FIELD(temp_r7, s32 *, 0x24);
            if (temp_r1_4 & 4) {
                M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (temp_r1_4 & 0xFFFB);
            }
            temp_r1_5 = M2C_FIELD(temp_r7, s32 *, 0x24);
            if (temp_r1_5 & 8) {
                M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (temp_r1_5 & 0xFFF7);
            }
        }
    } else {
        if (M2C_FIELD(temp_r6, u16 *, 4) == 1) {
            temp_r0 = M2C_FIELD(temp_r6, u16 *, 2);
            if (((s32) M2C_FIELD(&data_0210fec8, s16 *, 2) <= (s32) temp_r0) &&
                ((s32) temp_r0 <= (s32) M2C_FIELD(&data_0210fec8, s16 *, 6))) {
                temp_r8_3 = M2C_FIELD(temp_r6, u16 *, 0);
                if (((s32) M2C_FIELD(&data_0210fec8, s16 *, 0) <= (s32) temp_r8_3) &&
                    ((s32) temp_r8_3 <= (s32) M2C_FIELD(&data_0210fec8, s16 *, 4))) {
                    temp_r3 = (s16) M2C_FIELD(temp_r7, u16 *, 0x36);
                    if ((temp_r8_3 == temp_r3) && (temp_r0 == (s16) M2C_FIELD(temp_r7, u16 *, 0x38))) {
                        var_r5 = 1;
                    } else {
                        if (temp_r1 != 2) {
                            var_r9 = 1;
                        } else {
                            var_r9 = 0;
                        }
                        temp_r9   = var_r9;
                        temp_r0_2 = func_02000d54((s32) (s16) (temp_r8_3 - temp_r3),
                                                  (s32) (s16) (temp_r0 - (s16) M2C_FIELD(temp_r7, u16 *, 0x38)));
                        temp_r2_3 = temp_r9 * 0xFFFF;
                        if (((s32) ((s32) (temp_r2_3 + ((u32) (temp_r2_3 >> 1) >> 0x1E)) >> 2) <= temp_r0_2) &&
                            (temp_r1_6 = (temp_r9 + 1) * 0xFFFF,
                             (temp_r0_2 <= (s32) ((s32) (temp_r1_6 + ((u32) (temp_r1_6 >> 1) >> 0x1E)) >> 2)))) {
                            var_r5 = 1;
                        } else {
                            temp_r9_2 = data_0210fec0;
                            if (M2C_FIELD(&temp_r9_2[((M2C_FIELD(temp_r7, s32 *, 0x28)) % (*temp_r9_2))], s32 *, 4) == 2) {
                                var_r3 = 2;
                            } else {
                                var_r3 = 3;
                            }
                            temp_r2_4 = var_r3 * 0xFFFF;
                            if ((s32) ((s32) (temp_r2_4 + ((u32) (temp_r2_4 >> 1) >> 0x1E)) >> 2) <= temp_r0_2) {
                                temp_r2_5 = (var_r3 + 1) * 0xFFFF;
                                if (temp_r0_2 <= (s32) ((s32) (temp_r2_5 + ((u32) (temp_r2_5 >> 1) >> 0x1E)) >> 2)) {
                                    var_r5 = 1;
                                }
                            }
                        }
                    }
                    M2C_FIELD(temp_r7, u16 *, 0x36) = (u16) M2C_FIELD(temp_r6, u16 *, 0);
                    M2C_FIELD(temp_r7, u16 *, 0x38) = (u16) M2C_FIELD(temp_r6, u16 *, 2);
                }
            }
        }
        if (var_r5 == 0) {
            temp_r1_7 = M2C_FIELD(temp_r7, s32 *, 0x24);
            if (temp_r1_7 & 4) {
                M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (temp_r1_7 & 0xFFFB);
            }
            temp_r1_8 = M2C_FIELD(temp_r7, s32 *, 0x24);
            if (temp_r1_8 & 8) {
                M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (temp_r1_8 & 0xFFF7);
            }
        } else {
            if ((s32) M2C_FIELD(temp_r6, u16 *, 2) < (s32) (M2C_FIELD(&data_0210fec8, s16 *, 2) + 0xA)) {
                M2C_FIELD(temp_r7, s32 *, 0x24) |= 4;
            }
            if ((s32) M2C_FIELD(temp_r6, u16 *, 2) > (s32) (M2C_FIELD(&data_0210fec8, s16 *, 6) - 0xA)) {
                M2C_FIELD(temp_r7, s32 *, 0x24) |= 8;
            }
        }
    }
    temp_r1_9 = M2C_FIELD(temp_r7, s32 *, 0x24);
    if (!(temp_r1_9 & 4)) {
        return;
    }
    if (!(temp_r1_9 & 8)) {
        return;
    }
    func_0202ec14(0x57);
    M2C_FIELD(((s32 *) &data_0210fed0)[temp_r4], s16 *, 0x1A) = 0x1F;
    temp_r5                                                   = data_0210fec0;
    func_0202bfe4(((s32 *) &data_0210fed0)[temp_r4],
                  M2C_FIELD(&temp_r5[((M2C_FIELD(temp_r7, s32 *, 0x28)) % (*temp_r5))], s32 *, 4) + 5);
    M2C_FIELD(temp_r7, s32 *, 0x28) += 1;
    M2C_FIELD(temp_r7, s32 *, 0x24) &= 0xFFFB;
    M2C_FIELD(temp_r7, s32 *, 0x24) &= 0xFFF7;
    M2C_FIELD(temp_r7, s32 *, 0x2C) = 0;
    if (((M2C_FIELD(temp_r7, s32 *, 0x28)) % (*data_0210fec0)) == 0) {
        M2C_FIELD(temp_r7, s32 *, 0x24) |= 0x80;
        M2C_FIELD(temp_r7, M2C_UNK **, 0) = &func_0204bd80;
        return;
    }
    temp_r0_3                         = (void *) func_0202f564(&func_0204be00, 0x15);
    M2C_FIELD(temp_r0_3, s32 *, 0x1C) = (s32) (temp_r7 + 0x24);
    M2C_FIELD(temp_r0_3, s32 *, 0x20) = (s32) M2C_FIELD(temp_r7, s32 *, 0x28);
    M2C_FIELD(temp_r0_3, s32 *, 0x24) = 0;
    temp_r4_2                         = data_0210fec0;
    func_0204bc10(M2C_FIELD(&temp_r4_2[((M2C_FIELD(temp_r7, s32 *, 0x28)) % (*temp_r4_2))], s32 *, 4));
}
