/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020751a4();                    /* extern */
extern M2C_UNK data_02139d3c;

void func_02043a58(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (var_r4 > 0x5A) {
        var_r4 = 0x5A;
    }
    if (func_020751a4(M2C_FIELD(&data_02139d3c, s32 *, 8), 0xA) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - ((var_r4 * 8) + 0xCD));
    }
    if (func_020751a4(M2C_FIELD(&data_02139d3c, s32 *, 8), 0xC) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + ((var_r4 * 8) + 0xCD));
    }
    if (func_020751a4(M2C_FIELD(&data_02139d3c, s32 *, 8), 8) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - 0x15C);
    }
    if (func_020751a4(M2C_FIELD(&data_02139d3c, s32 *, 8), 6) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 0x15C);
    }
}
