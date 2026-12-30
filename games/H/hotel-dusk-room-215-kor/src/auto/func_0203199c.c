#include "m2c.h"

s32 func_02009564();              /* extern */
M2C_UNK func_02031ab4();                      /* extern */
M2C_UNK func_02031c70();                      /* extern */
M2C_UNK func_02031e54();                      /* extern */
M2C_UNK func_02033c28();                      /* extern */
M2C_UNK func_02033f44();                      /* extern */
s32 func_02038f74();                             /* extern */
M2C_UNK func_0209d454();                      /* extern */
M2C_UNK func_0209d8c0();                         /* extern */
M2C_UNK func_0209eea4();                            /* extern */
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_02107afc;

s32 func_0203199c(void *arg0) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r5;
    u32 temp_r0_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x4FC);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x4FC)         = (s16) (temp_r1 - 1);
        M2C_FIELD(&data_02107afc, s8 *, 0x85) = 0;
        return 0;
    }
    M2C_FIELD(&data_02107afc, s8 *, 0x85) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x108) != 0x94) {
        M2C_FIELD(arg0, s32 *, 0x108) = 0x94;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = func_02038f74(temp_r0 + 0x348);
        func_0209d454(arg0 + 0x110);
    }
    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x108) == 0x94) {
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x18);
        switch (temp_r0_2) {
            default:
                break;
            case 0:
                func_02031ab4(arg0);
                break;
            case 1:
                func_02031c70(arg0);
                break;
            case 2:
                func_02031e54(arg0);
                break;
            case 3:
                func_02033c28(arg0);
                break;
        }
        func_02033f44(arg0);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_r0_3 != 0x94) {
        var_r5 = 1;
    }
    if (temp_r0_3 == 0xA) {
        var_r5 = 2;
    }
    if (func_02009564(&data_020fdc80, 4) != 0) {
        func_0209d8c0(M2C_FIELD(arg0, s32 *, 0xCC) + 0x1B8);
        func_0209eea4();
    }
    return var_r5;
}
