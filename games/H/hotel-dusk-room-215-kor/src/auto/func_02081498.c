#include "m2c.h"

M2C_UNK func_02081780();                  /* extern */
M2C_UNK func_02081948();                  /* extern */
M2C_UNK func_02081e94();                      /* extern */
s32 func_02094cc8();                          /* extern */
M2C_UNK func_02094cd0();                      /* extern */
M2C_UNK func_02094ebc();                      /* extern */
s32 func_020952c0();                          /* extern */
M2C_UNK func_02095c98();                      /* extern */
s32 func_020962ec();                          /* extern */

void func_02081498(void *arg0) {
    s32 var_r5;
    s32 var_r5_2;
    void *var_r6;
    void *var_r6_2;

    var_r6 = arg0;
    var_r5 = 0;
    do {
        if ((M2C_FIELD(var_r6, u8 *, 0x22) == 0) && (M2C_FIELD(var_r6, u8 *, 0x92) == 0)) {

        } else {
            func_02081780(arg0, (u8) var_r5);
        }
        var_r5 += 1;
        var_r6 += 0x1C;
    } while ((s32) var_r5 < 4);
    var_r6_2 = arg0;
    var_r5_2 = 0;
    do {
        if ((M2C_FIELD(var_r6_2, u8 *, 0xFA) == 0) && (M2C_FIELD(var_r6_2, u8 *, 0x14A) == 0)) {

        } else {
            func_02081948(arg0, (u8) var_r5_2);
        }
        var_r5_2 += 1;
        var_r6_2 += 0x14;
    } while ((s32) var_r5_2 < 4);
    if ((M2C_FIELD(arg0, u8 *, 0x18A) == 0) && (M2C_FIELD(arg0, u8 *, 0x18E) == 0)) {

    } else {
        func_02081e94(arg0);
    }
    if (func_02094cc8(arg0 + 0x41E8) != 0) {
        func_02094cd0(arg0 + 0x41E8);
    }
    if (func_020952c0(arg0 + 0x4404) != 0) {
        func_02094ebc(arg0 + 0x4404);
    }
    if (func_020962ec(arg0 + 0x4434) == 0) {
        return;
    }
    func_02095c98(arg0 + 0x4434);
}
