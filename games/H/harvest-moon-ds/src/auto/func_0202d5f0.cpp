#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
s32 func_02016fd0(...);
M2C_UNK func_0202d5c8(...);
s32 func_0202d9bc(...);
M2C_UNK func_020ca11c(...);

void func_0202d5f0(s8 *arg0, s32 arg1) {
    s8 *var_r4;
    s32 var_r6;
    s8 *var_r4_2;
    u16 var_r2;
    s32 var_r0_2;
    s32 var_r5;
    u16 var_r2_2;
    s8 *temp_r6;
    s32 var_r1;
    s32 var_r0;

    if (arg1 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x1C) != 0) {
        ((VC2 *) ((s8 *) (arg0) + 0x2C))->v();
        if (M2C_FIELD(arg0, s32 *, 0x68) & 2) {
            if (func_02016fd0(arg0 + 0x5C) != 0) {
                var_r2 = (u16) (M2C_FIELD(arg0, u16 *, 0xB4));
            } else {
                var_r2 = (u16) (M2C_FIELD(arg0, u16 *, 0xB6));
            }
            func_0202d5c8(arg0, M2C_FIELD(arg0, u16 *, 0x1C) - var_r2);
            if (M2C_FIELD(arg0, s32 *, 0x68) == 2) {
                func_020ca11c(0x6D, 2);
            }
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x68) & 2) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (var_r0);
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 0x1C) < (u32) M2C_FIELD(arg0, u16 *, 0x1E)) {
        ((VC1 *) ((s8 *) (arg0) + 0x70))->v();
        if (M2C_FIELD(arg0, s32 *, 0xAC) & 2) {
            if (func_02016fd0(arg0 + 0xA0) != 0) {
                var_r2_2 = (u16) (M2C_FIELD(arg0, u16 *, 0xB4));
            } else {
                var_r2_2 = (u16) (M2C_FIELD(arg0, u16 *, 0xB6));
            }
            func_0202d5c8(arg0, M2C_FIELD(arg0, u16 *, 0x1C) + var_r2_2);
            if (M2C_FIELD(arg0, s32 *, 0xAC) == 2) {
                func_020ca11c(0x6D, 2);
            }
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0xAC) & 2) {
            var_r0_2 = (s32) (1);
        } else {
            var_r0_2 = (s32) (0);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (var_r0_2);
    }
    if (func_0202d9bc(arg0) != 0) {
        var_r4 = (s8 *) (arg0 + 0xB8);
        var_r6 = (s32) (0);
        if ((s32) M2C_FIELD(arg0, u16 *, 0x5B8) <= 0) {
            return;
        }
        do {
            if (M2C_FIELD(var_r4, u8 *, 4) == 1) {
                ((VC0 *) (M2C_FIELD(var_r4, s8 ***, 0)))->v();
            }
            var_r6 += 1;
            var_r4 += 8;
        } while (var_r6 < (s32) M2C_FIELD(arg0, u16 *, 0x5B8));
        return;
    }
    var_r4_2 = (s8 *) (arg0 + 0xB8);
    var_r5   = (s32) (0);
    if ((s32) M2C_FIELD(arg0, u16 *, 0x5B8) <= 0) {
        return;
    }
    do {
        if (M2C_FIELD(var_r4_2, u8 *, 4) == 1) {
            temp_r6 = (s8 *) (M2C_FIELD(var_r4_2, s8 **, 0));
            if (M2C_FIELD(temp_r6, s32 *, 0x28) & 2) {
                var_r1 = (s32) (1);
            } else {
                var_r1 = (s32) (0);
            }
            M2C_FIELD(temp_r6, s32 *, 0x28) = (s32) (var_r1);
        }
        var_r5 += 1;
        var_r4_2 += 8;
    } while (var_r5 < (s32) M2C_FIELD(arg0, u16 *, 0x5B8));
}
}
