/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02024e10(); /* extern */
s32 func_020258cc();              /* extern */
s32 func_020258e4();              /* extern */

s32 func_020256f0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r4;

    var_r4 = 1;
    func_02024e10(arg0, M2C_FIELD(arg0, s32 *, 0x630), M2C_FIELD(arg0, s32 *, 0x634), M2C_FIELD(arg0, s32 *, 0x638),
                  M2C_FIELD(arg0, s32 *, 0x63C), 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x61C);
    if (temp_r1 == 0) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x638);
        if (temp_r1_2 > 4) {
            var_r0 = temp_r1_2 - M2C_FIELD(arg0, s32 *, 0x628);
            if (var_r0 <= 4) {
                var_r0 = 4;
            }
            M2C_FIELD(arg0, s32 *, 0x638) = var_r0;
            M2C_FIELD(arg0, s32 *, 0x630) = func_020258cc(M2C_FIELD(arg0, s32 *, 0x604), M2C_FIELD(arg0, s32 *, 0x60C),
                                                          M2C_FIELD(arg0, s32 *, 0x638), M2C_FIELD(arg0, s32 *, 0x620));
        } else {
            temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x63C);
            if (temp_r1_3 > 4) {
                var_r0_2 = temp_r1_3 - M2C_FIELD(arg0, s32 *, 0x62C);
                if (var_r0_2 <= 4) {
                    var_r0_2 = 4;
                }
                M2C_FIELD(arg0, s32 *, 0x63C) = var_r0_2;
                M2C_FIELD(arg0, s32 *, 0x634) = func_020258e4(M2C_FIELD(arg0, s32 *, 0x608), M2C_FIELD(arg0, s32 *, 0x610),
                                                              M2C_FIELD(arg0, s32 *, 0x63C), M2C_FIELD(arg0, s32 *, 0x624));
            } else {
                var_r4 = 0;
            }
        }
    } else if (temp_r1 == 1) {
        temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x63C);
        if (temp_r1_4 > 4) {
            var_r0_3 = temp_r1_4 - M2C_FIELD(arg0, s32 *, 0x62C);
            if (var_r0_3 <= 4) {
                var_r0_3 = 4;
            }
            M2C_FIELD(arg0, s32 *, 0x63C) = var_r0_3;
            M2C_FIELD(arg0, s32 *, 0x634) = func_020258e4(M2C_FIELD(arg0, s32 *, 0x608), M2C_FIELD(arg0, s32 *, 0x610),
                                                          M2C_FIELD(arg0, s32 *, 0x63C), M2C_FIELD(arg0, s32 *, 0x624));
        } else {
            temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x638);
            if (temp_r1_5 > 4) {
                var_r0_4 = temp_r1_5 - M2C_FIELD(arg0, s32 *, 0x628);
                if (var_r0_4 <= 4) {
                    var_r0_4 = 4;
                }
                M2C_FIELD(arg0, s32 *, 0x638) = var_r0_4;
                M2C_FIELD(arg0, s32 *, 0x630) = func_020258cc(M2C_FIELD(arg0, s32 *, 0x604), M2C_FIELD(arg0, s32 *, 0x60C),
                                                              M2C_FIELD(arg0, s32 *, 0x638), M2C_FIELD(arg0, s32 *, 0x620));
            } else {
                var_r4 = 0;
            }
        }
    } else {
        temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x638);
        if ((temp_r1_6 > 4) || ((s32) M2C_FIELD(arg0, s32 *, 0x63C) > 4)) {
            var_r0_5 = temp_r1_6 - M2C_FIELD(arg0, s32 *, 0x628);
            if (var_r0_5 <= 4) {
                var_r0_5 = 4;
            }
            M2C_FIELD(arg0, s32 *, 0x638) = var_r0_5;
            M2C_FIELD(arg0, s32 *, 0x630) = func_020258cc(M2C_FIELD(arg0, s32 *, 0x604), M2C_FIELD(arg0, s32 *, 0x60C),
                                                          M2C_FIELD(arg0, s32 *, 0x638), M2C_FIELD(arg0, s32 *, 0x620));
            var_r0_6                      = M2C_FIELD(arg0, s32 *, 0x63C) - M2C_FIELD(arg0, s32 *, 0x62C);
            if (var_r0_6 <= 4) {
                var_r0_6 = 4;
            }
            M2C_FIELD(arg0, s32 *, 0x63C) = var_r0_6;
            M2C_FIELD(arg0, s32 *, 0x634) = func_020258e4(M2C_FIELD(arg0, s32 *, 0x608), M2C_FIELD(arg0, s32 *, 0x610),
                                                          M2C_FIELD(arg0, s32 *, 0x63C), M2C_FIELD(arg0, s32 *, 0x624));
        } else {
            var_r4 = 0;
        }
    }
    return var_r4;
}
