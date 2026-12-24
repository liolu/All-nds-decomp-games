/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s64 func_0206e770();
s32 func_0206e764();
void func_020470e0();
s32 func_020378e0();
s32 func_02000d54();
s32 func_0202b014();
M2C_UNK func_0202bfe4();                    /* extern */
M2C_UNK func_0202c03c();                /* extern */
M2C_UNK func_0202ec14();                     /* extern */
s32 func_02038374();                                /* extern */
extern M2C_UNK data_0210f358;
extern M2C_UNK func_02047404;

void func_020474f0(void) {
    s64 temp_ret;
    s32 temp_r7;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;
    s16 temp_r4_2;
    u16 temp_r3;
    u16 temp_r2;
    u16 temp_r4_3;
    s32 temp_r0_2;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    temp_r7  = func_0202f368();
    temp_ret = func_0206e770();
    temp_r0  = temp_ret;
    temp_r4  = func_0206e764(temp_r0, (s32) (temp_ret >> 32));
    var_r5   = 0;
    if (func_02038374() == 2) {
        func_020470e0();
        return;
    }
    if (M2C_FIELD(temp_r0, u16 *, 4) != 1) {
        return;
    }
    if (M2C_FIELD(temp_r4, u16 *, 4) == 1) {
        M2C_FIELD(temp_r7, u16 *, 0x2C) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
        M2C_FIELD(temp_r7, u16 *, 0x2E) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
    }
    if (func_020378e0(M2C_FIELD(&data_0210f358, s32 *, 0), 0x28, 0x28) != 0) {
        temp_r4_2 = (s16) M2C_FIELD(temp_r7, u16 *, 0x2C);
        temp_r3   = M2C_FIELD(temp_r0, u16 *, 0);
        if ((temp_r3 == temp_r4_2) && (M2C_FIELD(temp_r0, u16 *, 2) == (s16) M2C_FIELD(temp_r7, u16 *, 0x2E))) {
            var_r5 = 1;
        } else {
            temp_r2   = M2C_FIELD(temp_r0, u16 *, 2);
            temp_r4_3 = M2C_FIELD(temp_r7, u16 *, 0x30);
            temp_r0_2 = func_02000d54((s32) (s16) (temp_r3 - temp_r4_2),
                                      (s32) (s16) (temp_r2 - (s16) M2C_FIELD(temp_r7, u16 *, 0x2E)), temp_r2);
            temp_r3_2 = temp_r4_3 * 0xFFFF;
            if ((s32) ((s32) (temp_r3_2 + ((u32) (temp_r3_2 >> 1) >> 0x1E)) >> 2) <= temp_r0_2) {
                temp_r3_3 = (temp_r4_3 + 1) * 0xFFFF;
                if (temp_r0_2 <= (s32) ((s32) (temp_r3_3 + ((u32) (temp_r3_3 >> 1) >> 0x1E)) >> 2)) {
                    var_r5 = 1;
                }
            }
        }
        M2C_FIELD(temp_r7, u16 *, 0x2C) = (u16) M2C_FIELD(temp_r0, u16 *, 0);
        M2C_FIELD(temp_r7, u16 *, 0x2E) = (u16) M2C_FIELD(temp_r0, u16 *, 2);
    }
    if (var_r5 == 0) {
        temp_r1 = M2C_FIELD(temp_r7, s32 *, 0x24);
        if (temp_r1 & 2) {
            M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (temp_r1 & 0xFFFD);
        }
        temp_r1_2 = M2C_FIELD(temp_r7, s32 *, 0x24);
        if (temp_r1_2 & 4) {
            M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (temp_r1_2 & 0xFFFB);
        }
    } else {
        if ((s32) M2C_FIELD(temp_r0, u16 *, 2) < (s32) (M2C_FIELD(M2C_FIELD(&data_0210f358, s32 *, 0), s16 *, 8) - 4)) {
            M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r7, s32 *, 0x24) | 2);
        }
        if ((s32) M2C_FIELD(temp_r0, u16 *, 2) > (s32) (M2C_FIELD(M2C_FIELD(&data_0210f358, s32 *, 0), s16 *, 8) + 4)) {
            M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r7, s32 *, 0x24) | 4);
        }
    }
    temp_r1_3 = M2C_FIELD(temp_r7, s32 *, 0x24);
    if (!(temp_r1_3 & 2)) {
        return;
    }
    if (!(temp_r1_3 & 4)) {
        return;
    }
    func_0202bfe4(M2C_FIELD(&data_0210f358, s32 *, 0), ((s16) M2C_FIELD(temp_r7, u16 *, 0x30) * 2) + 6);
    func_0202bfe4(M2C_FIELD(&data_0210f358, s32 *, 4), ((s16) M2C_FIELD(temp_r7, u16 *, 0x30) * 2) + 7);
    func_0202ec14(0x7C);
    M2C_FIELD(temp_r7, s32 *, 0x24)                               = (s32) (M2C_FIELD(temp_r7, s32 *, 0x24) & 0xFFFD);
    M2C_FIELD(temp_r7, s32 *, 0x24)                               = (s32) (M2C_FIELD(temp_r7, s32 *, 0x24) & 0xFFFB);
    M2C_FIELD(M2C_FIELD(&data_0210f358, void **, 0x28), s16 *, 6) = -0x32;
    M2C_FIELD(temp_r7, s16 *, 0x32)                               = (s16) (M2C_FIELD(temp_r7, s16 *, 0x32) + 1);
    if ((s32) M2C_FIELD(temp_r7, s16 *, 0x32) >= 3) {
        func_0202b014(M2C_FIELD(&data_0210f358, s32 *, 8), 0x78, 0x78, 6);
        func_0202c03c(M2C_FIELD(&data_0210f358, s32 *, 8), 3);
    }
    M2C_FIELD(temp_r7, s32 *, 0x28)   = 0;
    M2C_FIELD(temp_r7, M2C_UNK **, 0) = &func_02047404;
}
