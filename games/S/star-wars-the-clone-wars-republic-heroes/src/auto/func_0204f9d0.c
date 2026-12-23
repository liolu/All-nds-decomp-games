/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

s32 func_0200c170();                        /* extern */
M2C_UNK func_0204d4d0(); /* extern */
s32 func_0204dcfc();                      /* extern */
s32 func_0206ab28();                             /* extern */
extern void *data_020adbf0;

s32 func_0204f9d0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;
    u8 *var_r5;
    u8 *var_r6;
    u8 temp_r0_2;

    var_r6 = arg0 + 0x410;
    var_r5 = arg0 + 0x490;
    var_r3 = 0x80;
    do {
        temp_r0_2 = *var_r6;
        var_r6 += 1;
        *var_r5 = temp_r0_2;
        var_r5 += 1;
        var_r3 -= 1;
    } while (var_r3 != 0);
    func_0204d4d0(data_020adbf0, arg1, arg2, arg3);
    temp_r0 =
        func_0204dcfc(M2C_FIELD(data_020adbf0, u8 *, 0), M2C_FIELD(data_020adbf0, u8 *, 1), M2C_FIELD(data_020adbf0, u8 *, 3));
    if (temp_r0 != -1) {
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
        M2C_FIELD(arg0, u8 *, 0xB)  = (u8) M2C_FIELD(arg0, u8 *, 3);
        var_r0                      = func_0206ab28(0xBC);
        if (var_r0 != 0) {
            return func_0200c170(var_r0, temp_r0);
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = 0;
    return var_r0;
}
