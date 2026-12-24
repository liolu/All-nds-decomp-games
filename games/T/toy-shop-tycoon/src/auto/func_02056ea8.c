/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0202881c();
s32 func_0201176c();
void func_02058230();
extern s32 data_0207c808;

void func_02056ea8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r1;
    void *temp_r1_2;
    void *temp_r2;

    if ((s32) M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x8CC) > 1) {
        temp_r1 = arg0 + 0x8CC;
        *(s32 *) (temp_r1 + (arg1 * 8)) -= 1;
        return;
    }
    if ((arg1 == 0) && (M2C_FIELD(arg0, u8 *, 0x2B0) != 0)) {
        temp_r0 = func_0202881c(data_0207c808, M2C_FIELD(arg0, s32 *, 0x8C8));
        M2C_FIELD(data_0207c808, s32 *, 8) += temp_r0;
        M2C_FIELD(data_0207c808, s32 *, 0x290) -= temp_r0;
        M2C_FIELD(data_0207c808, s32 *, 0x2A0) -= temp_r0;
    }
    var_r1 = arg1;
    while (var_r1 < (temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x8C4) - 1)) {
        temp_r3 = var_r1 + 1;
        temp_r2 = arg0 + (temp_r3 * 8);
        ((struct {
            u8 p[0x8C8];
            struct {
                s32 v;
                u8 q[4];
            } e[1];
        } *) (arg0))
            ->e[var_r1]
            .v = (s32) M2C_FIELD(temp_r2, s32 *, 0x8C8);
        ((struct {
            u8 p[0x8CC];
            struct {
                s32 v;
                u8 q[4];
            } e[1];
        } *) (arg0))
            ->e[var_r1]
            .v = (s32) M2C_FIELD(temp_r2, s32 *, 0x8CC);
        var_r1 = temp_r3;
    }
    M2C_FIELD(arg0, s32 *, 0x8C4) = temp_r0_2;
    if (arg1 != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2B0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
        M2C_FIELD(arg0, u8 *, 0x2B0)  = 0U;
        if (((s32) M2C_FIELD(arg0, s32 *, 0x8C4) > 0) &&
            ((s32) M2C_FIELD(data_0207c808, s32 *, 8) >= func_0202881c(data_0207c808, M2C_FIELD(arg0, s32 *, 0x8C8)))) {
            M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x8C8) * 4)), s32 *, 0x7B0) + 3);
        } else {
            M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (func_0201176c() % 3);
        }
        func_02058230(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x338) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x338) = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x8C4) > 0) &&
        ((s32) M2C_FIELD(data_0207c808, s32 *, 8) >= func_0202881c(data_0207c808, M2C_FIELD(arg0, s32 *, 0x8C8)))) {
        M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x8C8) * 4)), s32 *, 0x7B0) + 3);
    } else {
        M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (func_0201176c() % 3);
    }
    func_02058230(arg0);
}
