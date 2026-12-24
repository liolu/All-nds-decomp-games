#include "m2c.h"

s32 func_0200958c();              /* extern */
M2C_UNK func_020315a4();                      /* extern */
M2C_UNK func_02031760();                      /* extern */
M2C_UNK func_02031944();                      /* extern */
M2C_UNK func_02033718();                      /* extern */
M2C_UNK func_02033a34();                      /* extern */
s32 func_02038990();                             /* extern */
M2C_UNK func_0209b9a8();                      /* extern */
M2C_UNK func_0209be14();                         /* extern */
M2C_UNK func_0209d3f8();                            /* extern */
extern M2C_UNK data_020fd840;
extern M2C_UNK data_021076b8;

s32 func_0203148c(void *arg0) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r5;
    u32 temp_r0_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x4FC);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x4FC)         = (s16) (temp_r1 - 1);
        M2C_FIELD(&data_021076b8, s8 *, 0x85) = 0;
        return 0;
    }
    M2C_FIELD(&data_021076b8, s8 *, 0x85) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x108) != 0x93) {
        M2C_FIELD(arg0, s32 *, 0x108) = 0x93;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x118) = func_02038990(temp_r0 + 0x348);
        func_0209b9a8(arg0 + 0x110);
    }
    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x108) == 0x93) {
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x18);
        switch (temp_r0_2) {
            default:
                break;
            case 0:
                func_020315a4(arg0);
                break;
            case 1:
                func_02031760(arg0);
                break;
            case 2:
                func_02031944(arg0);
                break;
            case 3:
                func_02033718(arg0);
                break;
        }
        func_02033a34(arg0);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_r0_3 != 0x93) {
        var_r5 = 1;
    }
    if (temp_r0_3 == 0xA) {
        var_r5 = 2;
    }
    if (func_0200958c(&data_020fd840, 4) != 0) {
        func_0209be14(M2C_FIELD(arg0, s32 *, 0xCC) + 0x1B8);
        func_0209d3f8();
    }
    return var_r5;
}
