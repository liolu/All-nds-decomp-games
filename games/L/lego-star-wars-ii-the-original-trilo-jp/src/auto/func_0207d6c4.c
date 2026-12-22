/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
s32 func_02064f78(); /* extern */
s32 func_02065ad8();                             /* extern */
s32 func_02085a94();              /* extern */
extern M2C_UNK data_02105278;

void func_0207d6c4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r9                       = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x8C;
    var_r7                       = 0;
    var_r8                       = 0x45;
    do {
        if ((func_02085a94(&data_02105278, 0xA) == 0) || (var_r7 != 0)) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0);
            if (((u32) (temp_r1 + 1) < 0xFU) && (temp_r1 != 4) && (temp_r1 != 9)) {
                goto block_9;
            }
            if (var_r7 == 0) {
                var_r9 = 1;
            } else {
            block_9:
                temp_r0 = M2C_FIELD(arg0, s32 *, 8);
                if (var_r7 == var_r9) {
                    func_02064a00(temp_r0, 3, -2);
                } else {
                    func_02064a00(temp_r0, 0, -2);
                }
                M2C_FIELD(arg0, s32 *, 0x2C) = func_02064f78(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x2C), 0x80,
                                                             var_r8, func_02065ad8(var_r7 + 0x151), 1);
            }
        }
        var_r7 += 1;
        var_r8 += 0x21;
    } while (var_r7 < 2);
}
