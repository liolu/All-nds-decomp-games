/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
s32 func_02080c94();                  /* extern */
s32 func_02080de8();                   /* extern */
M2C_UNK func_02080e90();                    /* extern */
M2C_UNK func_02081270();                    /* extern */
M2C_UNK func_02081274();                    /* extern */
M2C_UNK func_02081278();                    /* extern */
M2C_UNK func_02081280();                    /* extern */
void *func_02081b28();                      /* extern */
s32 func_02081c50();                   /* extern */
s32 func_020834f4();                        /* extern */
extern M2C_UNK data_020c4130;

void func_0202656c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r1;
    void *temp_r0_2;
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0x18) = func_02080c94(&data_020c4130, 0x3313);
    var_r0                       = func_0206ab28(0x18);
    if (var_r0 != 0) {
        var_r0 = func_02080de8(var_r0, 0xB0, 0x18);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    func_02080e90(var_r0, 0);
    func_02081270(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x18));
    func_02081274(M2C_FIELD(arg0, s32 *, 0x10), 1);
    func_02081278(M2C_FIELD(arg0, s32 *, 0x10), 3);
    func_02081280(M2C_FIELD(arg0, s32 *, 0x10), 4);
    temp_r4 = *M2C_FIELD(arg0, s32 **, 0xC);
    temp_r6 = func_02081c50(temp_r4, M2C_FIELD(arg0, s32 *, 0x10), 4);
    temp_r0 = func_0206ab28(0x38);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_020834f4(temp_r0, temp_r6);
    }
    temp_r0_2                                              = func_02081b28(temp_r4, var_r1);
    M2C_FIELD(arg0, void **, 0x14)                         = temp_r0_2;
    M2C_FIELD(temp_r0_2, s32 *, 4)                         = 0xF;
    temp_r1                                                = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r1, s32 *, 0x24)                        = 0x30;
    M2C_FIELD(temp_r1, s32 *, 0x28)                        = -2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x2C) = 1;
}
