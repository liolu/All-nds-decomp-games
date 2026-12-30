#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_02027654();             /* extern */
M2C_UNK func_02027698();             /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_0208cd48(); /* extern */
M2C_UNK func_ov010_021fde94();                /* extern */
M2C_UNK func_ov010_021fdef0();                /* extern */
extern M2C_UNK data_0210c074;
extern M2C_UNK data_ov010_02202afc;
extern M2C_UNK data_ov010_02202b14;
extern M2C_UNK data_ov010_02202b94;
extern M2C_UNK data_ov010_02202ba4;

s32 func_ov010_021ff028(void *arg0) {
    s32 sp0[68];
    s16 temp_r0;
    s16 temp_r2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AC);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02027698(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
            break;
        case 1:
            if (func_02082270(&data_0210c074, 0) != 0) {
                temp_r2 = M2C_FIELD(arg0, s16 *, 0x2AE);
                if (temp_r2 == -1) {
                    var_r4 = 2;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x2AA) = temp_r2;
                    M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
                    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 2) {
                        func_ov010_021fde94(arg0);
                        func_ov010_021fdef0(arg0);
                        func_01ff9878(sp0);
                        func_01ff9880(sp0, &data_ov010_02202afc, &data_ov010_02202b14);
                        func_0208cd48(arg0 + 0x644, &data_ov010_02202b94, 6, sp0);
                        func_0208cd48(arg0 + 0x664, &data_ov010_02202ba4, 6, sp0);
                        func_01ff98f8(sp0);
                        func_01ff987c(sp0);
                    }
                    func_02027654(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return var_r4;
}
