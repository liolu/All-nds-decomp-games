/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02020cc4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, u16, u16, s32, s32); /* extern */
M2C_UNK func_02021890(s32 *, u16, u16, u16, s32);   /* extern */
M2C_UNK func_0203dcdc(s32, u16, M2C_UNK, u16, s32); /* extern */
extern M2C_UNK data_020acb4c;
extern s32 data_020ad0e8;

void func_020631e4(s32 arg0, void *arg1) {
    s32 var_r4;
    u16 temp_r0;
    void *var_r5;

    var_r5 = arg1;
    var_r4 = 1;
    do {
        temp_r0 = M2C_FIELD(var_r5, u16 *, 0);
        switch (temp_r0) {                          /* irregular */
            case 2:
                var_r4 = 0;
                break;
            case 0:
                func_02020fa4(&data_020acb4c, M2C_FIELD(var_r5, u16 *, 2), M2C_FIELD(var_r5, u16 *, 4), data_020ad0e8, 0);
                func_02020cc4(&data_020acb4c, 1);
                func_0203dcdc(data_020ad0e8, M2C_FIELD(var_r5, u16 *, 6), 0, M2C_FIELD(var_r5, u16 *, 0xA),
                              (s32) M2C_FIELD(var_r5, u16 *, 0xC));
                var_r5 += 0xE;
                break;
            case 1:
                func_02021890(&data_020ad0e8, M2C_FIELD(var_r5, u16 *, 2), M2C_FIELD(var_r5, u16 *, 4),
                              M2C_FIELD(var_r5, u16 *, 6), 0);
                var_r5 += 8;
                break;
        }
    } while (var_r4 != 0);
}
