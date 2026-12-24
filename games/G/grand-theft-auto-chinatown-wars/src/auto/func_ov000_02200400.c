/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b6240();                 /* extern */
s32 func_020b6290();                          /* extern */
s32 func_020b6294();                          /* extern */
u32 func_020b6298();                          /* extern */
M2C_UNK func_020b629c();                      /* extern */
s32 func_020b7774();                        /* extern */
s32 func_020bfc3c();                       /* extern */
s32 func_020c10a0();                       /* extern */
M2C_UNK func_ov000_0220056c();                      /* extern */
M2C_UNK func_ov000_02200574();           /* extern */
M2C_UNK func_ov000_02200580();                /* extern */
M2C_UNK func_ov000_02200588();                /* extern */
M2C_UNK func_ov000_022005cc();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_022162ac;
extern M2C_UNK data_ov000_02216674;

void func_ov000_02200400(void *arg0) {
    M2C_UNK saved_reg_r6;
    M2C_UNK saved_reg_r7;
    M2C_UNK sp0;
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r7;
    s32 var_r6;
    void *var_r5;
    void *var_r5_2;
    void *var_r5_3;
    void *var_r6_2;

    var_r6 = saved_reg_r6;
    var_r7 = saved_reg_r7;
    sp0    = arg0;
    func_ov000_0220056c();
    if (func_020c10a0(&data_021ebfe9) == 0) {
        func_01fff558(spC, sp0, *(PAIR8 *) (&data_ov000_02216674));
        func_020b61e8(&data_021ebfe2, 0x5A, spC);
        func_02002a58(spC);
        return;
    }
    func_ov000_022005cc(sp0);
    if (M2C_FIELD(sp0, u8 *, 0x3D0) == 0) {
        if (func_020b7774(0, 0x64) == 0) {
            var_r4 = 0;
            if ((s32) M2C_FIELD(sp0, s32 *, 0xAC) > 0) {
                var_r6_2 = sp0;
                var_r5   = var_r6_2 + 0x1C;
                do {
                    func_020b6240(var_r5, M2C_FIELD(var_r6_2, s32 *, 0x94));
                    func_ov000_02200574(var_r5, func_020b7774(-5, 5));
                    var_r4 += 1;
                    var_r6_2 += 4;
                    var_r5 += 0x14;
                } while (var_r4 < (s32) M2C_FIELD(sp0, s32 *, 0xAC));
            }
        } else {
            var_r4_2 = 0;
            if ((s32) M2C_FIELD(sp0, s32 *, 0xAC) > 0) {
                var_r5_2 = sp0 + 0x1C;
                do {
                    if (func_020b7774(0, 0xA) == 0) {
                        temp_r0 = func_020b6290(var_r5_2);
                        switch (temp_r0) {          /* irregular */
                            case 0:
                                var_r7 = -2;
                                var_r6 = 2;
                                break;
                            case 1:
                                var_r7 = -5;
                                var_r6 = 0xF;
                                break;
                            case 2:
                                var_r7 = -1;
                                var_r6 = 0x19;
                                break;
                        }
                        func_ov000_02200574(var_r5_2, func_020b7774(var_r7, var_r6));
                    }
                    var_r4_2 += 1;
                    var_r5_2 += 0x14;
                } while (var_r4_2 < (s32) M2C_FIELD(sp0, s32 *, 0xAC));
            }
        }
    }
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_ov000_02200588(sp0);
    }
    var_r4_3 = 0;
    var_r5_3 = sp0 + 0x1F4;
    do {
        if (func_020b6294(var_r5_3) != -1) {
            func_ov000_02200580(var_r5_3);
            if (func_020b6298(var_r5_3) > 0xD2U) {
                func_020b629c(var_r5_3);
            }
        }
        var_r4_3 += 1;
        var_r5_3 += 0x54;
    } while (var_r4_3 < 5);
    func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov000_022162ac));
    func_020b61e8(&data_021ebfe2, 0x3C, sp4);
    func_02002a58(sp4);
}
