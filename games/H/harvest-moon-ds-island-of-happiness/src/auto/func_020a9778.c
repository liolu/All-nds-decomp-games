#include "m2c.h"

M2C_UNK func_0205ea74();                 /* extern */
M2C_UNK func_0205eb0c();                      /* extern */
s32 func_02067828();                         /* extern */
s32 func_02067d60();                                /* extern */
M2C_UNK func_0209f818();                 /* extern */
s32 func_020a4324();                 /* extern */
s32 func_020a474c();                          /* extern */
extern s32 data_0216b7f4;

s32 func_020a9778(void *arg0, s32 arg1) {
    s32 var_r5;
    s32 var_r6;
    u32 temp_r0;
    u8 var_r0;
    void *temp_r5;

    var_r5 = 0;
    var_r6 = 1;
    if ((func_02067d60() == 0) && (func_02067828(1) == 0)) {
        var_r6 = 0;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x58);
    switch (temp_r0) {
        default:
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            if (arg1 == 0) {
                if ((var_r6 != 0) && (M2C_FIELD(arg0, u8 *, 0xD6) != 0)) {
                    temp_r5 = M2C_FIELD(arg0, void **, 0x54);
                    if ((func_020a474c(temp_r5) == 0) && (func_020a4324(temp_r5, 0) == 0)) {
                        var_r0 = M2C_FIELD(temp_r5, u8 *, 0x28);
                    } else {
                        var_r0 = 0;
                    }
                    if (var_r0 == 3) {
                        func_0205eb0c(arg0);
                    } else {
                        goto block_26;
                    }
                } else {
                block_26:
                    func_0205ea74(arg0, 0x366);
                }
                var_r5 = 1;
            } else if ((var_r6 != 0) && (func_020a474c(M2C_FIELD(arg0, void **, 0x54)) == 0) &&
                       (func_020a4324(M2C_FIELD(arg0, void **, 0x54), 0) == 0)) {
                if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u8 *, 0x3E) != 0) && (M2C_FIELD(arg0, u32 *, 0x58) != 5)) {
                    func_0209f818(data_0216b7f4 + 4, arg0);
                    var_r5 = 1;
                }
            }
            break;
    }
    return var_r5;
}
