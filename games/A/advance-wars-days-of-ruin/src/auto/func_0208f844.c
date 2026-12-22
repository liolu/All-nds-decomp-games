#include "m2c.h"

void *func_01ffa3dc();            /* extern */
M2C_UNK func_02090248();                         /* extern */
extern s32 data_02102910;
extern M2C_UNK data_02102934;

void func_0208f844(s16 arg0) {
    s16 var_r4;

    var_r4 = arg0;
    if (data_02102910 == 0xFFFF) {
        return;
    }
    if (var_r4 == 0) {
        var_r4 = 1;
    }
    func_02090248(var_r4);
    M2C_FIELD(func_01ffa3dc(&data_02102934, 7), s16 *, 0x6C) = var_r4;
}
