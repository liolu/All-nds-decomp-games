#include "m2c.h"

M2C_UNK func_0203e040();          /* extern */
s32 func_02040c44();                  /* extern */
s32 func_02044f10();                    /* extern */
M2C_UNK func_020555c4();              /* extern */
M2C_UNK func_020565f4();                   /* extern */
s32 func_02057d4c();                             /* extern */
s32 func_02057e04();                             /* extern */
u32 func_020597c4();                             /* extern */
s32 func_020597dc();                             /* extern */
extern M2C_UNK data_021bca48;
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;

s32 func_02044824(M2C_UNK arg0, s32 arg1) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0;

    var_r5 = 0;
    func_020555c4(&data_021c1518, M2C_FIELD(&data_021c0648, s32 *, 0xB4));
    func_020565f4(&data_021c1518);
    var_r6 = 0;
    var_r7 = func_02040c44(&data_021c0570, 0);
    if (var_r7 != 0) {
        do {
            temp_r0 = func_020597c4(var_r7);
            switch (temp_r0) {
                default:
                    break;
                case 2:
                    if (arg1 != 0) {
                        case 4:
                            if ((func_02057e04(var_r7) == 1) || (func_02057e04(var_r7) == 0) || (arg1 != 0)) {
                                if (func_02044f10(arg0, var_r7) != 0) {
                                    var_r6 = 0;
                                }
                                var_r5 = 1;
                            }
                    }
                    break;
                case 3:
                    if ((func_02057d4c(var_r7) == 0) &&
                        ((func_02057e04(var_r7) == 1) || (func_02057e04(var_r7) == 0) || (arg1 != 0))) {
                        if (func_02044f10(arg0, var_r7) != 0) {
                            var_r6 = 0;
                        }
                        var_r5 = 1;
                    }
                    break;
                case 1:
                case 5:
                case 6:
                case 7:
                    if ((func_02057e04(var_r7) == 1) || (func_02057e04(var_r7) == 0) || (arg1 != 0)) {
                        if (func_02044f10(arg0, var_r7) != 0) {
                            var_r5 = 1;
                            var_r6 = 0;
                        } else if (func_020597dc(var_r7) == 0) {
                            var_r5 = 1;
                        }
                    }
                    break;
            }
            var_r6 += 1;
            var_r7 = func_02040c44(&data_021c0570, var_r6);
        } while (var_r7 != 0);
    }
    func_0203e040(&data_021bca48, 2);
    return var_r5;
}
