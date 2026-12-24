/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202e5e0();
extern M2C_UNK data_02113524;

void func_0206c93c(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0202e5e0(((M2C_UNK *) ((s8 *) &data_02113524 + var_r5 * 0x68)));
        var_r5 += 1;
    } while (var_r5 < 5);
}
