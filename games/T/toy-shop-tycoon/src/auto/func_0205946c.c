/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_020024c0();
s32 func_0202881c();
void func_0205910c();
void func_02056ea8();
s32 func_0201176c();
void func_02058230();
void func_02058390();
M2C_UNK func_02059188();                 /* extern */
extern s32 data_0207c808;

void func_0205946c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    u32 temp_r2_2;
    void *temp_r2_3;

    if (M2C_FIELD(arg0, s32 *, 0x338) != 0) {
        temp_r2   = M2C_FIELD(arg0, s32 *, 0x368);
        temp_r2_3 = arg0 + 0x33C;
        func_020024c0((s32) (((s64) (s32) (temp_r2) *arg1 + 0x800) >> 0xC), arg0 + 0x354, temp_r2_3, temp_r2_3);
    }
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x2A8) - arg1;
    M2C_FIELD(arg0, s32 *, 0x2A8) = temp_r0;
    if (temp_r0 < 0) {
        if (M2C_FIELD(arg0, s32 *, 0x338) != 0) {
            M2C_FIELD(arg0, s32 *, 0x338) = 0;
            M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) M2C_FIELD(arg0, s32 *, 0x2AC);
            if (((s32) M2C_FIELD(arg0, s32 *, 0x8C4) > 0) &&
                ((s32) M2C_FIELD(data_0207c808, s32 *, 8) > func_0202881c(data_0207c808, M2C_FIELD(arg0, s32 *, 0x8C8)))) {
                func_0205910c(arg0, M2C_FIELD(arg0, s32 *, 0x8C8));
            } else {
                M2C_FIELD(arg0, s32 *, 0x2A8) = 0x4000;
            }
        } else {
            if (((s32) M2C_FIELD(arg0, s32 *, 0x2A0) > 2) && ((s32) M2C_FIELD(arg0, s32 *, 0x8C4) > 0)) {
                func_02059188(arg0, M2C_FIELD(arg0, s32 *, 0x8C8));
                func_02056ea8(arg0, 0);
            }
            if (((s32) M2C_FIELD(arg0, s32 *, 0x8C4) > 0) &&
                ((s32) M2C_FIELD(data_0207c808, s32 *, 8) > func_0202881c(data_0207c808, M2C_FIELD(arg0, s32 *, 0x8C8)))) {
                M2C_FIELD(arg0, s32 *, 0x2AC) =
                    (s32) (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x8C8) * 4)), s32 *, 0x7B0) + 3);
            } else {
                M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (func_0201176c() % 3);
            }
            func_02058230(arg0);
        }
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x8C4) > 0) &&
        ((s32) M2C_FIELD(data_0207c808, s32 *, 8) > func_0202881c(data_0207c808, M2C_FIELD(arg0, s32 *, 0x8C8)))) {
        if (M2C_FIELD(arg0, s32 *, 0x338) != 0) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x2AC) > 2) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x8C8) * 4)), s32 *, 0x7B0) + 3);
            func_02058390(arg0);
            return;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2A0) > 2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x8C8) * 4)), s32 *, 0x7B0) + 3);
        func_02058230(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x338) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2AC) <= 2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (func_0201176c() % 3);
        func_02058390(arg0);
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2A0) <= 2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (func_0201176c() % 3);
    func_02058230(arg0);
}
