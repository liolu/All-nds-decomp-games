/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201c320();                            /* extern */
M2C_UNK func_0201c36c();                            /* extern */
M2C_UNK func_0201c4f4();                    /* extern */
M2C_UNK func_0201c5d4();                            /* extern */
M2C_UNK func_0204cc98();                         /* extern */
s32 func_0204d338();                          /* extern */
s8 func_0204d468();                      /* extern */
M2C_UNK func_0207fc58();                /* extern */
M2C_UNK func_0207fd34();                            /* extern */
extern s32 data_0208b5f4;
extern M2C_UNK data_0208ddc4;
extern M2C_UNK data_020acd14;

void func_02013fac(u8 arg0, s32 arg1, s8 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_r5;
    s32 var_r4;
    s32 var_r5;
    void *temp_r4;

    func_0204cc98(data_0208b5f4);
    func_0207fd34();
    func_0201c36c();
    if (arg0 != -1U) {
        M2C_FIELD(M2C_FIELD(&data_020acd14, void **, 4), u8 *, 0) = arg0;
    }
    M2C_FIELD(M2C_FIELD(&data_020acd14, void **, 4), s8 *, 2) = func_0204d468(M2C_FIELD(&data_020acd14, void **, 4), arg1);
    if (arg2 != -1) {
        M2C_FIELD(M2C_FIELD(&data_020acd14, void **, 4), s8 *, 1) = arg2;
    }
    if (arg3 != -1) {
        M2C_FIELD(M2C_FIELD(&data_020acd14, void **, 4), s8 *, 4) = arg3;
    }
    if (arg4 != -1) {
        M2C_FIELD(M2C_FIELD(&data_020acd14, void **, 4), s8 *, 5) = (s8) arg4;
    }
    if (arg5 != -1) {
        M2C_FIELD(M2C_FIELD(&data_020acd14, void **, 4), s8 *, 6) = (s8) arg5;
    }
    temp_r4 = M2C_FIELD(&data_020acd14, void **, 4);
    temp_r5 = *((M2C_UNK *) ((s8 *) &data_0208ddc4 + (M2C_FIELD(temp_r4, u8 *, 0) * 4)));
    func_0207fc58(temp_r5, func_0204d338(temp_r4), M2C_FIELD(temp_r4, u8 *, 1));
    var_r4 = arg6;
    if (var_r4 == -1) {
        var_r4 = 0x06F6DD85;
    }
    var_r5 = arg7;
    if (var_r5 == -1) {
        var_r5 = 0xD4BC7E94;
    }
    func_0201c320();
    func_0201c4f4(var_r4, var_r5);
    func_0201c5d4();
}
