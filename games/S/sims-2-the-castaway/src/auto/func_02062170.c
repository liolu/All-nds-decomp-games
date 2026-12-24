#include "m2c.h"

M2C_UNK func_0205f038(M2C_UNK *);                   /* extern */
M2C_UNK func_0205f048(M2C_UNK *);                   /* extern */
void *func_0205faec(M2C_UNK *, s32, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02061ba4(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02061bd4(M2C_UNK *);                   /* extern */
s32 func_0209578c(s32, s32);                        /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
M2C_UNK func_02099c80(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_020c3f54;

u16 func_02062170(void *arg0) {
    u8 sp10[16];
    s32 spC;
    s32 sp8;
    u8 sp0[8];
    void *var_r5;

    spC = 0;
    if (func_02099bac(arg0, &spC, 0xFDEC430B) != 0) {
        sp8 = 0;
        if (func_02099bac(arg0, &sp8, 0x67F8D0E1) != 0) {
            func_0205f038(sp0);
            var_r5 = func_0205faec(&data_020c3f54, spC, sp0, -1);
            if (var_r5 != NULL) {
                do {
                    func_02061ba4(sp10, var_r5);
                    if (func_0209578c(M2C_FIELD(M2C_FIELD(var_r5, void **, 0x28), s32 *, 0x10), sp8) != 0) {
                        func_02099c80(sp10, sp8);
                    }
                    var_r5 = M2C_FIELD(var_r5, void **, 0x48);
                    func_02061bd4(sp10);
                } while (var_r5 != NULL);
            }
            func_0205f048(sp0);
        }
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
