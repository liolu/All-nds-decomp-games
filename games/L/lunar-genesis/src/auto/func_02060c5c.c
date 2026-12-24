/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020210ec(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202db4c(M2C_UNK *);                   /* extern */
M2C_UNK func_0202dea4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 data_020aca88;
extern M2C_UNK data_020b17b8;
extern M2C_UNK data_020b1a84;
extern M2C_UNK data_020b1adc;

void func_02060c5c(void) {
    M2C_UNK *var_r5;
    s32 var_r4;

    var_r5 = &data_020b1adc;
    var_r4 = 0;
    do {
        func_0202db4c(var_r5);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x40);
    } while (var_r4 < 0x20);
    func_0202db4c(&data_020b17b8);
    func_020210ec(&data_020b1a84, 0x30, 0);
    func_0202dea4(data_020aca88, 0, 0x1000, 0, 0);
}
