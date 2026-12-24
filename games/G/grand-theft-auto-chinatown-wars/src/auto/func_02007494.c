/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001848();                             /* extern */
M2C_UNK func_02006270();                    /* extern */
M2C_UNK func_0200747c();                      /* extern */
M2C_UNK func_020075b0();                      /* extern */
s32 func_0200b9b0();                        /* extern */
M2C_UNK func_0200ba14();              /* extern */
M2C_UNK func_0213380c();                         /* extern */
extern M2C_UNK data_02159fdc;
extern M2C_UNK data_02159ff8;
extern s32 data_021721b8;

void func_02007494(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    func_0213380c(0x40);
    data_021721b8 = 0x10 | (data_021721b8 & 0xFFCFFFEF);
    temp_r0       = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        func_02006270(temp_r0, 0);
    }
    func_020075b0(arg0);
    var_r0 = func_02001848(0x408);
    if (var_r0 != 0) {
        var_r0 = func_0200b9b0(var_r0, 0);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    var_r0_2                  = func_02001848(0x408);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0200b9b0(var_r0_2, 1);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
    func_0200ba14(M2C_FIELD(arg0, s32 *, 8), &data_02159fdc);
    func_0200ba14(M2C_FIELD(arg0, s32 *, 0xC), &data_02159ff8);
    func_0200747c(arg0);
}
