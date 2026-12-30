#include "m2c.h"

s32 func_0200952c();              /* extern */
M2C_UNK func_02026f90();                      /* extern */
M2C_UNK func_0204dd7c();          /* extern */
M2C_UNK func_0205ab04();                   /* extern */
M2C_UNK func_0205b3e4(); /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_0209a464();          /* extern */
u8 func_ov015_021fdbe4();                     /* extern */
M2C_UNK func_ov015_021fe698();                /* extern */
s32 func_ov015_021feb90();                    /* extern */
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

u8 func_ov015_021fda28(void *arg0) {
    u8 var_r0;
    u8 var_r4;

    var_r4 = 0;
    func_02065848();
    if ((M2C_FIELD(arg0, u8 *, 0x2C9) != 0) && (func_0200952c(&data_020fdc80, 0xB) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x2C6) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x2C6) = var_r0;
    }
    func_02026f90(arg0 + 0xC);
    if (M2C_FIELD(arg0, s16 *, 0x440) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 0);
        }
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A)  = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C)  = 0;
        M2C_FIELD(arg0, s16 *, 0x440)           = 0;
        M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
        M2C_FIELD(arg0, s16 *, 0x2AE) = 2;
    }
    if (M2C_FIELD(arg0, s16 *, 0x43E) == 0) {
        var_r4 = func_ov015_021fdbe4(arg0);
        func_ov015_021fe698(arg0);
    }
    if (func_ov015_021feb90(arg0) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 2);
        }
        M2C_FIELD(arg0, s8 *, 0x442) = 0;
        var_r4                       = 1;
    }
    return var_r4;
}
