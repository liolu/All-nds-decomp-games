/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202ac30();                    /* extern */
M2C_UNK func_0202b014();          /* extern */
M2C_UNK func_0202c03c();                    /* extern */
M2C_UNK func_0202ec14();                     /* extern */
void *func_0202f368();                              /* extern */
void *func_0202f564();            /* extern */
M2C_UNK func_0203773c();                     /* extern */
M2C_UNK func_0206d788();                         /* extern */
s32 func_0206d7c8();                             /* extern */
M2C_UNK func_0206d8e0(); /* extern */
M2C_UNK func_0206e770();                            /* extern */
void *func_0206eab8();                              /* extern */
extern M2C_UNK data_0210f8a8;
extern M2C_UNK data_0210f968;
extern M2C_UNK func_02049560;
extern M2C_UNK func_02049594;

void func_02049618(void) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    void *temp_r10;
    M2C_UNK var_r0;
    s32 temp_r1;
    s32 var_r0_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r7;
    s32 var_r6;
    s32 var_r1;
    s32 var_r8;
    void *temp_r0_3;
    s32 temp_r2;
    s32 temp_r3;
    void *temp_r0_4;
    s32 var_r1_2;
    s32 temp_r0_5;
    s32 var_r4;

    temp_r10 = func_0202f368();
    func_0206e770();
    if (func_0202ac30(M2C_FIELD(&data_0210f8a8, s32 *, 0x54), 0) != 0) {
        func_0202ec14(1);
        func_0202c03c(M2C_FIELD(&data_0210f8a8, s32 *, 0x54), 0xE);
        if ((s32) M2C_FIELD(temp_r10, s16 *, 0x2C) >= 2) {
            var_r0 = 0;
        } else {
            var_r0 = 2;
        }
        func_0203773c(var_r0);
        M2C_FIELD(temp_r10, M2C_UNK **, 0) = &func_02049560;
        return;
    }
    temp_r1  = M2C_FIELD(temp_r10, s32 *, 0x24);
    var_r0_2 = temp_r1 & 4;
    if (var_r0_2 != 0) {
        if ((s32) M2C_FIELD(temp_r10, s16 *, 0x2C) < 0x14) {
            var_r0_2                         = temp_r1 & 0xFFFB;
            M2C_FIELD(temp_r10, s32 *, 0x24) = var_r0_2;
        } else {
            M2C_FIELD(temp_r10, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r10, s32 *, 0x28) + 1);
            var_r0_2                         = M2C_FIELD(temp_r10, s32 *, 0x28);
            if (var_r0_2 >= 0x1E) {
                var_r0_2                         = M2C_FIELD(temp_r10, s32 *, 0x24) & 0xFFFB;
                M2C_FIELD(temp_r10, s32 *, 0x24) = var_r0_2;
                M2C_FIELD(temp_r10, s32 *, 0x28) = 0;
            }
        }
    }
    temp_r0 = func_0206d7c8(var_r0_2);
    if ((temp_r0 == 6) && (M2C_FIELD(temp_r10, s16 *, 0x5A) == 0) && !(M2C_FIELD(temp_r10, s32 *, 0x24) & 4)) {
        temp_r0_2 = M2C_FIELD(temp_r10, s16 *, 0x2C);
        if (temp_r0_2 == 0) {
            func_0202ec14(4);
            return;
        }
        if ((s32) temp_r0_2 >= 0x14) {
            var_r7 = 0;
            var_r6 = 0x10;
            do {
                func_0206d8e0(var_r7, &data_0210f968, 0xF0, var_r6, var_r7);
                var_r7 += 1;
                var_r6 += 0x20;
            } while (var_r7 < 5);
            if ((s32) M2C_FIELD(temp_r10, s16 *, 0x58) < 4) {
                func_0206d8e0(5, &data_0210f968, 0xF0, 0xB0, 5);
            }
        }
        M2C_FIELD(temp_r10, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r10, s16 *, 0x2C) - 1);
        M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_0210f8a8 + (M2C_FIELD(temp_r10, s16 *, 0x2C) * 4))), s16 *, 6) = -0x64;
        if (M2C_FIELD((temp_r10 + (M2C_FIELD(temp_r10, s16 *, 0x2C) * 2)), s16 *, 0x2E) == 5) {
            if ((s32) M2C_FIELD(temp_r10, s16 *, 0x58) >= 4) {
                func_0206d8e0(5, &data_0210f968, 0xF0, 0xB0, 5);
            }
            M2C_FIELD(temp_r10, s16 *, 0x58) = (s16) (M2C_FIELD(temp_r10, s16 *, 0x58) - 1);
        }
        func_0202ec14(0x15);
        if (M2C_FIELD((temp_r10 + (M2C_FIELD(temp_r10, s16 *, 0x2C) * 2)), s16 *, 0x2E) != 5) {
            var_r1 = 3;
        } else {
            var_r1 = 0xA;
        }
        M2C_FIELD(temp_r10, s16 *, 0x56) = (s16) (M2C_FIELD(temp_r10, s16 *, 0x56) - var_r1);
        return;
    }
    if ((s32) M2C_FIELD(temp_r10, s16 *, 0x2C) >= 0x14) {
        return;
    }
    var_r8 = 0;
    spC    = 0xA;
    sp8    = 0;
    sp4    = 0;
    sp10   = 5;
    do {
        if (temp_r0 == var_r8) {
            func_0202ec14(0x19);
            func_0202c03c(*((M2C_UNK *) ((s8 *) &data_0210f8a8 + (M2C_FIELD(temp_r10, s16 *, 0x2C) * 4))), var_r8 + 7);
            if (var_r8 != 5) {
                temp_r0_3 = func_0206eab8();
                M2C_FIELD(temp_r0_3, u32 *, 0) =
                    (u32) ((M2C_FIELD(temp_r0_3, s32 *, 4) * M2C_FIELD(temp_r0_3, u32 *, 0)) + M2C_FIELD(temp_r0_3, s32 *, 8));
                temp_r2 = M2C_FIELD(temp_r10, s16 *, 0x2C);
                func_0202b014(*((M2C_UNK *) ((s8 *) &data_0210f8a8 + (temp_r2 * 4))),
                              (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_3, u32 *, 0) >> 0x10) * 0xA) >> 0x10) + 0x7B), sp4,
                              (s16) (0x17 - temp_r2));
            } else {
                temp_r3 = M2C_FIELD(temp_r10, s16 *, 0x2C);
                func_0202b014(*((M2C_UNK *) ((s8 *) &data_0210f8a8 + (temp_r3 * 4))), 0x80, sp8, (s16) (0x17 - temp_r3));
            }
            temp_r0_4 = func_0202f564(&func_02049594, 0x15);
            if (var_r8 != 5) {
                var_r1_2 = 3;
            } else {
                var_r1_2 = spC;
            }
            M2C_FIELD(temp_r0_4, s16 *, 0x1E)   = (s16) ((0x60 - M2C_FIELD(temp_r10, s16 *, 0x56)) - var_r1_2);
            M2C_FIELD(temp_r0_4, s16 *, 0x1C)   = (s16) M2C_FIELD(temp_r10, s16 *, 0x2C);
            M2C_FIELD(temp_r0_4, void **, 0x20) = (void *) (temp_r10 + 0x5A);
            M2C_FIELD(temp_r0_4, void **, 0x24) = (void *) (temp_r10 + 0x24);
            M2C_FIELD(temp_r10, s16 *, 0x5A)    = (s16) (M2C_FIELD(temp_r10, s16 *, 0x5A) + 1);
            M2C_FIELD(temp_r10, s16 *, 0x56)    = (s16) (M2C_FIELD(temp_r10, s16 *, 0x56) + var_r1_2);
            M2C_FIELD((temp_r10 + (M2C_FIELD(temp_r10, s16 *, 0x2C) * 2)), s16 *, 0x2E) = var_r8;
            M2C_FIELD(temp_r10, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r10, s16 *, 0x2C) + 1);
            if (var_r8 == 5) {
                temp_r0_5 = M2C_FIELD(temp_r10, s16 *, 0x58);
                if ((s32) temp_r0_5 < 4) {
                    M2C_FIELD(temp_r10, s16 *, 0x58) = (s16) (temp_r0_5 + 1);
                    if ((s32) M2C_FIELD(temp_r10, s16 *, 0x58) >= 4) {
                        func_0206d788(sp10);
                    }
                }
            }
        }
        var_r8 += 1;
    } while ((s32) var_r8 < 6);
    if ((s32) M2C_FIELD(temp_r10, s16 *, 0x2C) < 0x14) {
        return;
    }
    var_r4 = 0;
    do {
        if ((var_r4 != 5) || ((s32) M2C_FIELD(temp_r10, s16 *, 0x58) < 4)) {
            func_0206d788(var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
}
