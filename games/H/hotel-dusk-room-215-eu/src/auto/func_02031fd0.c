#include "m2c.h"

s32 func_02009620();              /* extern */
M2C_UNK func_020320e8();                      /* extern */
M2C_UNK func_020322a4();                      /* extern */
M2C_UNK func_02032488();                      /* extern */
M2C_UNK func_0203425c();                      /* extern */
M2C_UNK func_02034578();                      /* extern */
s32 func_020394d8();                             /* extern */
M2C_UNK func_0209d4ec();                      /* extern */
M2C_UNK func_0209d958();                         /* extern */
M2C_UNK func_0209ef3c();                            /* extern */
extern M2C_UNK data_02100d20;
extern M2C_UNK data_0210ab98;

s32 func_02031fd0(void *arg0) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r5;
    u32 temp_r0_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x4FC);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x4FC)         = (s16) (temp_r1 - 1);
        M2C_FIELD(&data_0210ab98, s8 *, 0x85) = 0;
        return 0;
    }
    M2C_FIELD(&data_0210ab98, s8 *, 0x85) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x108) != 0x94) {
        M2C_FIELD(arg0, s32 *, 0x108) = 0x94;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = func_020394d8(temp_r0 + 0x348);
        func_0209d4ec(arg0 + 0x110);
    }
    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x108) == 0x94) {
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x18);
        switch (temp_r0_2) {
            default:
                break;
            case 0:
                func_020320e8(arg0);
                break;
            case 1:
                func_020322a4(arg0);
                break;
            case 2:
                func_02032488(arg0);
                break;
            case 3:
                func_0203425c(arg0);
                break;
        }
        func_02034578(arg0);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_r0_3 != 0x94) {
        var_r5 = 1;
    }
    if (temp_r0_3 == 0xA) {
        var_r5 = 2;
    }
    if (func_02009620(&data_02100d20, 4) != 0) {
        func_0209d958(M2C_FIELD(arg0, s32 *, 0xCC) + 0x1B8);
        func_0209ef3c();
    }
    return var_r5;
}
