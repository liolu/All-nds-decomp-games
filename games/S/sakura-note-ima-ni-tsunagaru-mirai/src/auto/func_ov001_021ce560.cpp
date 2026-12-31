#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0206e568(...);
void func_01ffebc8(...);
s32 func_0200b21c(...);
s32 func_0202d6b0(...);                
extern M2C_UNK data_021b1b9c;

s32 func_ov001_021ce560(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = (s32) (func_0202d6b0(0x10, -4));
    var_r4 = (s32) (temp_r0);
    if (var_r4 != 0) {
        var_r4 = (s32) (func_0206e568(temp_r0, 0x91, 0x93, 0x92, 7));
    }
    if (M2C_FIELD(var_r4, u8 *, 4) != 0) {
        do {
            func_01ffebc8();
        } while (M2C_FIELD(var_r4, u8 *, 4) != 0);
    }
    if (var_r4 != 0) {
        ((VC1 *) (var_r4))->v();
    }
    temp_r0_2 = (s32) (func_0202d6b0(0x10, -4));
    var_r4_2 = (s32) (temp_r0_2);
    if (var_r4_2 != 0) {
        var_r4_2 = (s32) (func_0206e568(temp_r0_2, 0x94, 0x95, 0x92, 6));
    }
    if (M2C_FIELD(var_r4_2, u8 *, 4) != 0) {
        do {
            func_01ffebc8();
        } while (M2C_FIELD(var_r4_2, u8 *, 4) != 0);
    }
    if (var_r4_2 != 0) {
        ((VC0 *) (var_r4_2))->v();
    }
    func_0200b21c(0x04001050, 4, 8, 0x1F, 0x1F);
    var_r6 = (s32) (0);
    var_r5 = (s32) (0);
    do {
        M2C_FIELD(&data_021b1b9c, s32 *, 0x10) = (s32) ((s32) (var_r5 >> 0xC));
        M2C_FIELD(&data_021b1b9c, s32 *, 0x14) = (s32) (0);
        M2C_FIELD(&data_021b1b9c, s32 *, 0x18) = (s32) ((s32) (var_r6 >> 0xC));
        M2C_FIELD(&data_021b1b9c, s32 *, 0x1C) = (s32) (0);
        var_r5 -= 0x800;
        var_r6 += 0x200;
        func_01ffebc8();
        M2C_FIELD(arg0, s32 *, 0x204) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x204) + 1));
    } while (M2C_FIELD(arg0, u8 *, 0x1F5) != 0);
    M2C_FIELD(&data_021b1b9c, s32 *, 0x10) = (s32) (0);
    M2C_FIELD(&data_021b1b9c, s32 *, 0x14) = (s32) (0);
    M2C_FIELD(&data_021b1b9c, s32 *, 0x18) = (s32) (0);
    M2C_FIELD(&data_021b1b9c, s32 *, 0x1C) = (s32) (0);
    return (s32) ((s32) &data_021b1b9c);
}
}
