#include "m2c.h"

M2C_UNK func_02080eb0();                  /* extern */
M2C_UNK func_02081078();                  /* extern */
M2C_UNK func_020815c4();                      /* extern */
s32 func_020935d8();                          /* extern */
M2C_UNK func_020935e0();                      /* extern */
M2C_UNK func_020937cc();                      /* extern */
s32 func_02093bd0();                          /* extern */
M2C_UNK func_020945a8();                      /* extern */
s32 func_02094bfc();                          /* extern */

void func_02080bc8(void *arg0) {
    s32 var_r5;
    s32 var_r5_2;
    void *var_r6;
    void *var_r6_2;

    var_r6 = arg0;
    var_r5 = 0;
    do {
        if ((M2C_FIELD(var_r6, u8 *, 0x22) == 0) && (M2C_FIELD(var_r6, u8 *, 0x92) == 0)) {

        } else {
            func_02080eb0(arg0, (u8) var_r5);
        }
        var_r5 += 1;
        var_r6 += 0x1C;
    } while ((s32) var_r5 < 4);
    var_r6_2 = arg0;
    var_r5_2 = 0;
    do {
        if ((M2C_FIELD(var_r6_2, u8 *, 0xFA) == 0) && (M2C_FIELD(var_r6_2, u8 *, 0x14A) == 0)) {

        } else {
            func_02081078(arg0, (u8) var_r5_2);
        }
        var_r5_2 += 1;
        var_r6_2 += 0x14;
    } while ((s32) var_r5_2 < 4);
    if ((M2C_FIELD(arg0, u8 *, 0x18A) == 0) && (M2C_FIELD(arg0, u8 *, 0x18E) == 0)) {

    } else {
        func_020815c4(arg0);
    }
    if (func_020935d8(arg0 + 0x41E8) != 0) {
        func_020935e0(arg0 + 0x41E8);
    }
    if (func_02093bd0(arg0 + 0x4404) != 0) {
        func_020937cc(arg0 + 0x4404);
    }
    if (func_02094bfc(arg0 + 0x4434) == 0) {
        return;
    }
    func_020945a8(arg0 + 0x4434);
}
