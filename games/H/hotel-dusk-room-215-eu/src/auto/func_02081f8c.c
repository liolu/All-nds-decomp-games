#include "m2c.h"

M2C_UNK func_02082274();                  /* extern */
M2C_UNK func_0208243c();                  /* extern */
M2C_UNK func_02082988();                      /* extern */
s32 func_02094e9c();                          /* extern */
M2C_UNK func_02094ea4();                      /* extern */
M2C_UNK func_02095090();                      /* extern */
s32 func_02095494();                          /* extern */
M2C_UNK func_02095e6c();                      /* extern */
s32 func_020964c0();                          /* extern */

void func_02081f8c(void *arg0) {
    s32 var_r5;
    s32 var_r5_2;
    void *var_r6;
    void *var_r6_2;

    var_r6 = arg0;
    var_r5 = 0;
    do {
        if ((M2C_FIELD(var_r6, u8 *, 0x22) == 0) && (M2C_FIELD(var_r6, u8 *, 0x92) == 0)) {

        } else {
            func_02082274(arg0, (u8) var_r5);
        }
        var_r5 += 1;
        var_r6 += 0x1C;
    } while ((s32) var_r5 < 4);
    var_r6_2 = arg0;
    var_r5_2 = 0;
    do {
        if ((M2C_FIELD(var_r6_2, u8 *, 0xFA) == 0) && (M2C_FIELD(var_r6_2, u8 *, 0x14A) == 0)) {

        } else {
            func_0208243c(arg0, (u8) var_r5_2);
        }
        var_r5_2 += 1;
        var_r6_2 += 0x14;
    } while ((s32) var_r5_2 < 4);
    if ((M2C_FIELD(arg0, u8 *, 0x18A) == 0) && (M2C_FIELD(arg0, u8 *, 0x18E) == 0)) {

    } else {
        func_02082988(arg0);
    }
    if (func_02094e9c(arg0 + 0x41E8) != 0) {
        func_02094ea4(arg0 + 0x41E8);
    }
    if (func_02095494(arg0 + 0x4404) != 0) {
        func_02095090(arg0 + 0x4404);
    }
    if (func_020964c0(arg0 + 0x4434) == 0) {
        return;
    }
    func_02095e6c(arg0 + 0x4434);
}
