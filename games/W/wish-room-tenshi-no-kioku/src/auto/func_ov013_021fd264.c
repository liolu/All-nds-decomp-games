#include "m2c.h"

M2C_UNK func_0200a048(); /* extern */
M2C_UNK func_020265b8();             /* extern */
s32 func_02026898();                 /* extern */
s32 func_020268d0();                    /* extern */
M2C_UNK func_02026d00();             /* extern */
s32 func_02026f70();                             /* extern */
s32 func_020819a0();              /* extern */
M2C_UNK func_0208dd4c();          /* extern */
extern M2C_UNK data_020fe160;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;

s32 func_ov013_021fd264(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    var_r4 = 0;
    if ((func_020268d0(arg0 + 0xC, 5) != 0) && (func_02026f70(arg0 + 0xC) != 0) && (M2C_FIELD(arg0, u8 *, 0x6FC) == 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x318);
        if ((temp_r0 != 4) && (temp_r0 != 1)) {
            if ((M2C_FIELD(arg0, s32 *, 0x320) == 0) && (func_02026898(arg0 + 0xC, 5) != 0)) {
                func_0200a048(&data_020fe160, 2, 8);
                M2C_FIELD(arg0, s8 *, 0x2AA)  = 1;
                M2C_FIELD(arg0, s32 *, 0x320) = 1;
                func_020265b8(arg0 + 0xC, -1);
            }
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x320);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            break;
        case 1:
            func_02026d00(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x320) = 2;
            break;
        case 2:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x320) = 0;
                func_0208dd4c(&data_021077c0, 0x10);
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}
