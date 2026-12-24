/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[100];
} Copy400;

void func_0202e38c();
M2C_UNK func_0202e0b8();        /* extern */
extern M2C_UNK data_02080e90;
extern M2C_UNK data_020d3af4;

void func_0201f1a4(void) {
    s32 sp0[100];
    s32 var_r6;

    *(Copy400 *) sp0 = *(Copy400 *) &data_02080e90;
    var_r6           = 0;
    do {
        func_0202e0b8(((M2C_UNK *) ((s8 *) sp0 + var_r6 * 0x28)), ((M2C_UNK *) ((s8 *) &data_020d3af4 + var_r6 * 0x68)));
        var_r6 += 1;
    } while (var_r6 < 0xA);
    func_0202e38c(3);
}
