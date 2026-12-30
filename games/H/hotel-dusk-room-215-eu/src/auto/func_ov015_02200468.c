#include "m2c.h"

s32 func_020095e8();              /* extern */
M2C_UNK func_020275ec();                      /* extern */
M2C_UNK func_0204e0e8();          /* extern */
M2C_UNK func_0205ae60();                   /* extern */
M2C_UNK func_0205b740(); /* extern */
M2C_UNK func_02065b70();                            /* extern */
s32 func_02098d00();                       /* extern */
M2C_UNK func_0209a500();          /* extern */
u8 func_ov015_02200624();                     /* extern */
M2C_UNK func_ov015_022010cc();                /* extern */
s32 func_ov015_022015c4();                    /* extern */
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02101494;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

u8 func_ov015_02200468(void *arg0) {
    u8 var_r0;
    u8 var_r4;

    var_r4 = 0;
    func_02065b70();
    if ((M2C_FIELD(arg0, u8 *, 0x2C9) != 0) && (func_020095e8(&data_02100d20, 0xB) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x2C6) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x2C6) = var_r0;
    }
    func_020275ec(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x440) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 0);
        }
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x440)           = 0;
        M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(&data_02101494);
        func_0205b740(&data_02101494, 0, 0);
        func_0205b740(&data_02101494, 1, 0);
        M2C_FIELD(arg0, s16 *, 0x2AE) = 2;
    }
    if (M2C_FIELD(arg0, s16 *, 0x43E) == 0) {
        var_r4 = func_ov015_02200624(arg0);
        func_ov015_022010cc(arg0);
    }
    if (func_ov015_022015c4(arg0) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 2);
        }
        M2C_FIELD(arg0, s8 *, 0x442) = 0;
        var_r4                       = 1;
    }
    return var_r4;
}
