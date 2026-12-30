#include "m2c.h"

s32 func_0200953c();              /* extern */
M2C_UNK func_02026674();                      /* extern */
M2C_UNK func_0204d900();          /* extern */
M2C_UNK func_0205a62c();                   /* extern */
M2C_UNK func_0205af0c(); /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_02097358();                       /* extern */
M2C_UNK func_020989c4();          /* extern */
u8 func_ov015_021fd15c();                     /* extern */
M2C_UNK func_ov015_021fdc04();                /* extern */
s32 func_ov015_021fe0fc();                    /* extern */
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

u8 func_ov015_021fcfa0(void *arg0) {
    u8 var_r0;
    u8 var_r4;

    var_r4 = 0;
    func_02065134();
    if ((M2C_FIELD(arg0, u8 *, 0x2C9) != 0) && (func_0200953c(&data_020fdd40, 0xB) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x2C6) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x2C6) = var_r0;
    }
    func_02026674(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x440) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 0);
        }
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x440)           = 0;
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
        M2C_FIELD(arg0, s16 *, 0x2AE) = 2;
    }
    if (M2C_FIELD(arg0, s16 *, 0x43E) == 0) {
        var_r4 = func_ov015_021fd15c(arg0);
        func_ov015_021fdc04(arg0);
    }
    if (func_ov015_021fe0fc(arg0) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 2);
        }
        M2C_FIELD(arg0, s8 *, 0x442) = 0;
        var_r4                       = 1;
    }
    return var_r4;
}
