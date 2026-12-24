/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02019b4c();                   /* extern */
M2C_UNK func_0202b014();  /* extern */
s32 func_0202b024(); /* extern */
extern s32 data_0210db6c[];
extern M2C_UNK data_0210dc78;
extern M2C_UNK data_0210dd48;

void func_0203e904(void) {
    s32 var_r10;

    func_02019b4c(&data_0210dd48);
    var_r10 = 0;
    do {
        data_0210db6c[var_r10] = func_0202b024(4, &data_0210dc78, 4, -1, 0);
        func_0202b014(data_0210db6c[var_r10], -0x32, -0x50, 0);
        var_r10 += 1;
    } while (var_r10 < 8);
}
