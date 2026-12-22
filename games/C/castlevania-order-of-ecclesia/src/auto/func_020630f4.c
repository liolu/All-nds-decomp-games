#include "m2c.h"

M2C_UNK func_020627c4(); /* extern */
extern M2C_UNK data_020f110a;
extern M2C_UNK data_020f112e;

void func_020630f4(void *arg0) {
    s32 var_ip;

    var_ip = 0;
    if (M2C_FIELD(arg0, s16 *, 0x7C) == 0x29) {
        var_ip = 1;
    }
    func_020627c4(arg0, (var_ip * 0xA) + (s32) &data_020f112e, (M2C_UNK *) ((s8 *) &data_020f110a + (var_ip * 8)), 1);
}
