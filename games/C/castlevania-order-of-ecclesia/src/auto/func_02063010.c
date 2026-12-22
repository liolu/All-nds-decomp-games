#include "m2c.h"

M2C_UNK func_020627c4(); /* extern */
extern M2C_UNK data_020f10fa;
extern M2C_UNK data_020f111a;

void func_02063010(void *arg0) {
    s32 var_ip;

    var_ip = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE0) >= 4) {
        var_ip = 1;
    }
    func_020627c4(arg0, (var_ip * 0xA) + (s32) &data_020f111a, (M2C_UNK *) ((s8 *) &data_020f10fa + (var_ip * 8)), 1);
}
