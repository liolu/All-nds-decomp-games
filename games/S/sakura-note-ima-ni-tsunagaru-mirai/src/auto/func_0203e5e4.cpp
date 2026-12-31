#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v();
};
extern "C" {
s32 func_0203ea5c(...);
s32 func_0203ce68(...);
s32 func_0203cd14(...);
s32 func_0203e9f4(...);
s32 func_0203ea08(...);
void func_0203cdd4(...);
s32 func_0203d004(...);
extern M2C_UNK data_021bca48;

void func_0203e5e4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    u16 temp_r1;
    u16 temp_r2;

    if (func_0203ea5c(arg0) == 1) {
        return;
    }
    temp_r1 = (u16) (M2C_FIELD(arg0, u16 *, 0xD4));
    if (temp_r1 != 0xFFFF) {
        temp_r0 = (s32) (func_0203ce68(&data_021bca48, temp_r1));
        M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (temp_r0);
        if (temp_r0 == -1) {
            M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (func_0203cd14(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), (s32) M2C_FIELD(arg0, u16 *, 0xD4)));
        }
        if (M2C_FIELD(arg0, s32 *, 0xD0) != -1) {
            ((VC0 *) (arg0))->v();
            temp_r5 = (s32) (func_0203e9f4(arg0));
            func_0203cdd4(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xD0), func_0203ea08(arg0), temp_r5, arg0 + 0x18);
        }
    }
    temp_r2 = (u16) (M2C_FIELD(arg0, u16 *, 0xDC));
    if ((temp_r2 != 0xFFFF) && (M2C_FIELD(arg0, s32 *, 0xD8) == -1)) {
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (func_0203d004(&data_021bca48, M2C_FIELD(arg0, s32 *, 0x14), temp_r2, (s32) (u16) M2C_FIELD(arg0, s32 *, 0xE4), arg0 + 0x3C, arg0 + 0xE0));
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2C) == 4) && (M2C_FIELD(arg0, s32 *, 0x3C) == 4)) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x40));
    }
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) (0x83BU);
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0x10) | 4));
}
}
