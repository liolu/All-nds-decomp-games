/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[70];
} Copy280;

void func_0202e404();
void func_0202e38c();
M2C_UNK func_0202e0b8();        /* extern */
extern M2C_UNK data_02080d24;
extern M2C_UNK data_020a9e14;
extern M2C_UNK data_020d380c;

void func_0201de04(void) {
    s32 sp4[71];
    s32 var_r6;

    *(Copy280 *) sp4 = *(Copy280 *) &data_02080d24;
    var_r6           = 0;
    do {
        func_0202e0b8(((M2C_UNK *) ((s8 *) sp4 + var_r6 * 0x28)), ((M2C_UNK *) ((s8 *) &data_020d380c + var_r6 * 0x68)));
        var_r6 += 1;
    } while (var_r6 < 7);
    func_0202e404(1, 2, 0, 3, &data_020a9e14);
    func_0202e38c(3);
}
