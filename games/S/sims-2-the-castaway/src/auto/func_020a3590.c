/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02089754();              /* extern */
M2C_UNK func_0209b004();                 /* extern */
M2C_UNK func_0209b034();            /* extern */
s32 func_0209b95c();                             /* extern */
s32 *func_0209bd34();                            /* extern */
s32 func_0209c128();                             /* extern */
M2C_UNK func_0209c220();                         /* extern */
M2C_UNK func_0209d058();                    /* extern */
s32 func_0209d258();                /* extern */
s32 func_0209d2f0();                     /* extern */
s32 func_020a2bb4(); /* extern */
s32 func_020a2dd4();                     /* extern */
M2C_UNK func_020a36d4();             /* extern */
extern M2C_UNK data_020bd908;
extern M2C_UNK data_020bd924;
extern M2C_UNK data_020bd988;

void func_020a3590(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK saved_reg_r4;
    s32 spC;
    s32 sp8;
    M2C_UNK sp4;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    if (func_020a2bb4(arg0, arg1, &spC, &sp8, &sp4) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xD0) == arg1) {
            return;
        }
        func_020a36d4(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x1E4) = func_0209c128(M2C_FIELD(arg0, s32 *, 0));
        if (arg2 != 0) {
            if (arg2 == 1) {
                if (func_0209b95c(*func_0209bd34(sp8)) == 0) {
                    func_02089754(&data_020bd908);
                    func_0209d058(spC, M2C_FIELD(arg0, s32 *, 0));
                }
                if (func_0209d2f0(arg0 + 0xC8, sp8) != 0) {
                    var_r4 = 1;
                } else {
                    var_r4 = 0;
                }
            }
        } else if (func_0209d258(arg0 + 0xC8, func_020a2dd4(arg0, spC), sp8) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            func_0209b034(arg0 + 0xC8, 0xFFFF, M2C_FIELD(arg0, s32 *, 0xDC));
            func_0209b004(arg0 + 0xC8, M2C_FIELD(arg0, s32 *, 0xE4));
            M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
            func_0209c220(M2C_FIELD(arg0, s32 *, 0));
            return;
        }
        func_02089754(&data_020bd924);
        return;
    }
    func_02089754(&data_020bd988, arg1);
}
