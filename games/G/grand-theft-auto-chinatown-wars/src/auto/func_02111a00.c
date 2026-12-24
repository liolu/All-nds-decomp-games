/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021111ec();                   /* extern */
M2C_UNK func_021115a0();                            /* extern */
s32 func_02111984();            /* extern */
M2C_UNK func_021119cc();                            /* extern */
M2C_UNK func_0213506c();        /* extern */
M2C_UNK func_021438a8();         /* extern */
s32 func_02145300();                             /* extern */
M2C_UNK func_02145314();              /* extern */
extern M2C_UNK data_0216d53c;
extern M2C_UNK data_021f2b78;
extern M2C_UNK data_021f2b80;
extern M2C_UNK data_021f2b8d;
extern M2C_UNK data_021f2bd4;
extern s8 data_021f2c14;

void func_02111a00(s32 arg0) {
    s32 sp0[16];
    s32 temp_r0;
    s32 temp_r0_2;
    s8 *var_r0;
    s8 temp_r5;

    func_02145314(&data_021f2bd4, arg0);
    M2C_FIELD(&data_021f2b78, s32 *, 4) = -1;
    func_021115a0();
    temp_r5 = data_021f2c14;
    if (temp_r5 == 0) {
        func_0213506c(sp0, &data_0216d53c, arg0);
    }
    if (temp_r5 != 0) {
        var_r0 = &data_021f2c14;
    } else {
        var_r0 = sp0;
    }
    if (func_02111984(var_r0, 0x6CFC, &data_021f2b80) != 0) {
        temp_r0                             = func_021111ec(2, 2, 0);
        M2C_FIELD(&data_021f2b78, s32 *, 4) = temp_r0;
        if (temp_r0 != -1) {
            M2C_FIELD(&data_021f2b78, s8 *, 0x10) = 9;
            temp_r0_2                             = func_02145300(arg0);
            func_021438a8(&data_021f2b8d, arg0, temp_r0_2 + 1);
            M2C_FIELD(&data_021f2b78, s32 *, 0x50) = (s32) (temp_r0_2 + 6);
            func_021119cc();
            M2C_FIELD(&data_021f2b78, s32 *, 0x58) = 0;
        }
    }
}
