#include "m2c.h"

s32 func_02009554();              /* extern */
M2C_UNK func_02026594();                      /* extern */
M2C_UNK func_0204d480();          /* extern */
M2C_UNK func_0205a1ac();                   /* extern */
M2C_UNK func_0205aa8c(); /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_020989bc();          /* extern */
u8 func_ov015_021fd0dc();                     /* extern */
M2C_UNK func_ov015_021fdb84();                /* extern */
s32 func_ov015_021fe07c();                    /* extern */
extern M2C_UNK data_020fd840;
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

u8 func_ov015_021fcf20(void *arg0) {
    u8 var_r0;
    u8 var_r4;

    var_r4 = 0;
    func_02064c80();
    if ((M2C_FIELD(arg0, u8 *, 0x2C9) != 0) && (func_02009554(&data_020fd840, 0xB) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x2C6) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x2C6) = var_r0;
    }
    func_02026594(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x440) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 0);
        }
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x440)           = 0;
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
        M2C_FIELD(arg0, s16 *, 0x2AE) = 2;
    }
    if (M2C_FIELD(arg0, s16 *, 0x43E) == 0) {
        var_r4 = func_ov015_021fd0dc(arg0);
        func_ov015_021fdb84(arg0);
    }
    if (func_ov015_021fe07c(arg0) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 2);
        }
        M2C_FIELD(arg0, s8 *, 0x442) = 0;
        var_r4                       = 1;
    }
    return var_r4;
}
