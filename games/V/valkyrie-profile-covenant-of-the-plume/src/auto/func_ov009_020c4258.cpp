/* compiler: 2.0/sp2p2 */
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
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void v(s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void v();
};
extern "C" {
s32 func_0200f42c(...);
s32 func_02013a64(...);
void func_ov009_020c6830(...);
void func_ov009_020c7264(...);
extern M2C_UNK data_020b8c00;
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov009_020c93d4;

static inline void SetPos(u8 *o, s32 x, s32 y, s32 z) {
    *(s32 *) (o + 0x90) = x;
    *(s32 *) (o + 0x94) = y;
    *(s32 *) (o + 0x98) = z;
}
static inline void SetXZ(u8 *o, s32 x, s32 z) {
    *(s32 *) (o + 0x90) = x;
    *(s32 *) (o + 0x98) = z;
}
void func_ov009_020c4258(s8 *arg0) {
    s32 sp0[8];
    s32 var_r0_2;
    s32 var_r6;
    u32 var_r7;
    s8 *temp_r0;
    s32 *var_r8;
    s32 *temp_r9;
    s8 *temp_r0_2;
    s32 var_r0;
    s8 *var_r5;
    s8 *temp_r2;
    s8 *temp_r3;
    M2C_UNK *var_r1;
    s8 *temp_r6;
    s8 *temp_r2_2;
    s32 var_r5_2;
    s32 var_r6_2;
    s8 **temp_r0_3;
    s8 *temp_r0_4;
    s8 *temp_r1;
    u32 temp_r10;

    var_r6 = (s32) (0);
    do {
        func_0200f42c(sp0, 0x20, &data_ov009_020c93d4, var_r6 + 1);
        var_r7   = (u32) (0);
        temp_r0  = (s8 *) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x18), s8 **, 0x18));
        temp_r10 = (u32) (M2C_FIELD(temp_r0, u32 *, 8));
        if (temp_r10 > var_r7) {
            temp_r9 = (s32 *) (M2C_FIELD(temp_r0, s32 **, 0x10));
            var_r8  = (s32 *) (temp_r9);
        loop_3:
            if (func_02013a64(sp0, *var_r8 + 0x10) == 0) {
                var_r0 = (s32) ((var_r7 * 0xC) + (s32) temp_r9);
            } else {
                var_r7 += 1;
                var_r8 = (s32 *) ((s32 *) ((s8 *) var_r8 + 0xC));
                if (var_r7 >= temp_r10) {
                    goto block_6;
                }
                goto loop_3;
            }
        } else {
        block_6:
            var_r0 = (s32) (0);
        }
        if (0 == var_r0) {
            var_r5 = (s8 *) (NULL);
        } else {
            var_r5 = (s8 *) (M2C_FIELD(var_r0, s8 **, 4));
        }
        if (var_r5 != 0) {
            if (((u32) (M2C_FIELD(var_r5, u8 *, 0xE5) << 0x1F) >> 0x1F) == 0) {
                ((VC3 *) (var_r5))->v();
            }
            {
                s32 z  = M2C_FIELD(var_r5, s32 *, 0x70);
                var_r7 = M2C_FIELD(var_r5, s32 *, 0x60);
                SetPos((u8 *) (s8 *) (((s8 **) ((s8 *) arg0 + 0xC0))[var_r6]), M2C_FIELD(var_r5, s32 *, 0x50), var_r7 + 0x800,
                       z);
            }
        }
        var_r6 += 1;
    } while (var_r6 < 0x19);
    var_r1  = (M2C_UNK *) (&data_020b8c00);
    temp_r6 = (s8 *) (M2C_FIELD((arg0 + ((M2C_FIELD(&data_020bcc00, s32 *, 0x70) - 1) * 4)), s8 **, 0xC0));
    SetXZ((u8 *) M2C_FIELD(arg0, s8 **, 0xB8), M2C_FIELD(temp_r6, s32 *, 0x90), M2C_FIELD(temp_r6, s32 *, 0x98));
    M2C_FIELD(temp_r6, u8 *, 0xCF) = (u8) ((u8) ((M2C_FIELD(temp_r6, u8 *, 0xCF) & ~1) | 1));
    for (var_r0_2 = (s32) (0); var_r0_2 < 0x19; var_r0_2 += 1) {
        temp_r2_2                        = (s8 *) (((s8 **) ((s8 *) arg0 + 0xC0))[var_r0_2]);
        M2C_FIELD(temp_r2_2, u8 *, 0xCD) = (u8) ((u8) M2C_FIELD(var_r1, u8 *, 0x4420));
        var_r1                           = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r1 + 1));
    }
    var_r5_2 = (s32) (0);
    do {
        func_ov009_020c6830(((struct {
                                u8 p[0xC0];
                                s32 v[1];
                            } *) (arg0))
                                ->v[var_r5_2]);
        func_ov009_020c7264(((struct {
                                u8 p[0x128];
                                s32 v[1];
                            } *) (arg0))
                                ->v[var_r5_2]);
        var_r5_2 += 1;
    } while (var_r5_2 < 0x19);
    temp_r0_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xB8));
    ((VC2 *) (temp_r0_2))->v((s32) (0));
    temp_r0_3 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0xBC));
    ((VC1 *) (temp_r0_3))->v((s32) (0));
    var_r6_2 = (s32) (0);
    do {
        temp_r0_4 = (s8 *) (((s8 **) ((s8 *) arg0 + 0xC0))[var_r6_2]);
        if (M2C_FIELD(temp_r0_4, u8 *, 0xCD) != 0) {
            ((VC0 *) (temp_r0_4))->v((s32) (0));
        }
        var_r6_2 += 1;
    } while (var_r6_2 < 0x19);
    temp_r1                        = (s8 *) (M2C_FIELD(arg0, s8 **, 0xB8));
    M2C_FIELD(temp_r1, u8 *, 0xB0) = (u8) ((u8) (M2C_FIELD(temp_r1, u8 *, 0xB0) & ~1));
}
}
