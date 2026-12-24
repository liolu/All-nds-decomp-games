/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_02038374();
s32 func_0202acbc();
s32 func_0202f6d0();
void func_02034384();
void func_0207225c();
M2C_UNK func_0202ec14();                     /* extern */
extern s32 data_02113de4;
extern s32 data_02113de8;
extern M2C_UNK func_02071ba8;
extern M2C_UNK func_02071cb8;
extern M2C_UNK func_02071e7c;
extern M2C_UNK func_02072074;

void func_020722b8(void) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_ip_3;
    void *temp_ip_4;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r3_5;

    temp_r5 = func_0202f368();
    temp_r4 = func_0206e770();
    if (func_02038374() == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r5, void **, 0x1C);
    if (M2C_FIELD(temp_r1, s32 *, 0x54) != 0) {
        return;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x30) == 1) {
        return;
    }
    temp_r3 = M2C_FIELD(temp_r1, s32 *, 0x4C);
    if (temp_r3 == 0) {
        if (func_0202acbc(M2C_FIELD(temp_r5, s32 *, 0x20), 0) == 0) {
            return;
        }
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x28) + 1);
        M2C_FIELD(temp_r5, s32 *, 0x34)                           = (s32) M2C_FIELD(temp_r4, u16 *, 0);
        M2C_FIELD(temp_r5, s32 *, 0x38)                           = (s32) M2C_FIELD(temp_r4, u16 *, 2);
        func_0202ec14(0xB);
        return;
    }
    temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x28);
    if (temp_r3 != (temp_r0 + 1)) {
        return;
    }
    if (M2C_FIELD(temp_r4, u16 *, 4) == 1) {
        temp_ip = M2C_FIELD(temp_r5, s32 *, 0x20);
        M2C_FIELD(temp_ip, s16 *, 6) =
            (s16) (M2C_FIELD(temp_ip, s16 *, 6) + (M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, s32 *, 0x34)));
        temp_ip_2 = M2C_FIELD(temp_r5, s32 *, 0x20);
        M2C_FIELD(temp_ip_2, s16 *, 8) =
            (s16) (M2C_FIELD(temp_ip_2, s16 *, 8) + (M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, s32 *, 0x38)));
        M2C_FIELD(M2C_FIELD(temp_r5, s32 *, 0x20), s16 *, 0xA) = 0xB;
        temp_ip_3                                              = M2C_FIELD(temp_r5, void **, 0x24);
        M2C_FIELD(temp_ip_3, s16 *, 6) =
            (s16) (M2C_FIELD(temp_ip_3, s16 *, 6) + (M2C_FIELD(temp_r4, u16 *, 0) - M2C_FIELD(temp_r5, s32 *, 0x34)));
        temp_ip_4 = M2C_FIELD(temp_r5, void **, 0x24);
        M2C_FIELD(temp_ip_4, s16 *, 8) =
            (s16) (M2C_FIELD(temp_ip_4, s16 *, 8) + (M2C_FIELD(temp_r4, u16 *, 2) - M2C_FIELD(temp_r5, s32 *, 0x38)));
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x24), s16 *, 0xA) = 0xA;
        M2C_FIELD(temp_r5, s32 *, 0x34)                          = (s32) M2C_FIELD(temp_r4, u16 *, 0);
        M2C_FIELD(temp_r5, s32 *, 0x38)                          = (s32) M2C_FIELD(temp_r4, u16 *, 2);
        return;
    }
    temp_r3_2 = M2C_FIELD(temp_r5, s32 *, 0x20);
    temp_r3_4 = M2C_FIELD(temp_r3_2, s16 *, 6) - 0x80;
    temp_r3_3 = M2C_FIELD(temp_r3_2, s16 *, 8) - 0x88;
    if ((s32) ((temp_r3_4 * temp_r3_4) + (temp_r3_3 * temp_r3_3)) <= 0x1900) {
        if (temp_r0 == M2C_FIELD((temp_r1 + (M2C_FIELD(temp_r1, s32 *, 0x44) * 4)), s32 *, 0x24)) {
            temp_r0_2 = M2C_FIELD(((M2C_FIELD((data_02113de8 + (temp_r0 * 4)), s32 *, 4) * 0x1C) + data_02113de4), s32 *, 4);
            if (temp_r0_2 < 2) {
                if (temp_r0_2 == 1) {
                    func_0202ec14(0x32);
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_02072074;
            } else {
                func_0202ec14(0x33);
                M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_02071e7c;
            }
            temp_r3_5                                                 = M2C_FIELD(temp_r5, void **, 0x1C);
            M2C_FIELD(temp_r3_5, s32 *, 0x44)                         = (s32) (M2C_FIELD(temp_r3_5, s32 *, 0x44) + 1);
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x54) = 1;
            func_0202ec14(8);
            func_02034384(M2C_FIELD(((M2C_FIELD((data_02113de8 + (M2C_FIELD(temp_r5, s32 *, 0x28) * 4)), s32 *, 4) * 0x1C) +
                                     data_02113de4 + (func_0202f6d0() * 4)),
                                    s32 *, 8));
        } else {
            M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_02071cb8;
            func_0207225c();
            temp_r1_2                         = M2C_FIELD(temp_r5, void **, 0x1C);
            M2C_FIELD(temp_r1_2, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0x48) + 1);
        }
        M2C_FIELD(temp_r5, s32 *, 0x30)                           = 1;
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x4C) = 0;
        return;
    }
    M2C_FIELD(temp_r5, M2C_UNK **, 0)                         = &func_02071ba8;
    M2C_FIELD(temp_r5, s32 *, 0x30)                           = 1;
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x1C), s32 *, 0x4C) = 0;
}
