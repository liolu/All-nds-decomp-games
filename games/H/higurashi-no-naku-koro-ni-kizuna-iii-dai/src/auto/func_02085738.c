#include "m2c.h"

extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108e50;
extern M2C_UNK data_02108f50;

void func_02085738(void) {
    s16 var_r0;
    s16 var_r4;

    var_r0 = M2C_FIELD(&data_02108c50, s16 *, 0x10);
    var_r4 = M2C_FIELD(&data_02108c50, s16 *, 0x12);
    if ((s32) var_r0 >= (s32) M2C_FIELD(&data_02108c50, u8 *, 0x18)) {
        var_r4 += 1;
        var_r0 = 0;
    }
    M2C_FIELD(&data_02108e50, s16 *, 0xF2) =
        (s16) (((var_r4 * M2C_FIELD(&data_02108c50, s8 *, 0x301)) + M2C_FIELD(&data_02108f50, s16 *, 4) + 8) -
               M2C_FIELD(&data_02108e50, s16 *, 0xFC));
    M2C_FIELD(&data_02108e50, s16 *, 0xF4) =
        (s16) (((var_r0 * M2C_FIELD(&data_02108c50, s8 *, 0x302)) + M2C_FIELD(&data_02108f50, s16 *, 6) + 8) -
               M2C_FIELD(&data_02108e50, s16 *, 0xFE));
}
