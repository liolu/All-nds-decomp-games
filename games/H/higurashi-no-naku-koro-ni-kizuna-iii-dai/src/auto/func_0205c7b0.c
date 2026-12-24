/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02027f68();                            /* extern */
extern void *data_020eb3f0;
extern u16 data_0210f200;
extern M2C_UNK data_0210f388;

void func_0205c7b0(void) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02027f68();
    temp_r0 = M2C_FIELD(data_020eb3f0, s16 *, 4);
    if (temp_r0 != 0) {
        M2C_FIELD(data_020eb3f0, s16 *, 4) = (s16) (temp_r0 - 1);
    } else {
        var_r4 = 1;
    }
    if (data_0210f200 != 0) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        M2C_FIELD(&data_0210f388, s8 *, 1) = 0x20;
    }
}
