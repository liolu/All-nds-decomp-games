/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    s32 w[130];
} Copy520;

void func_0202e404();
void func_0202e38c();
M2C_UNK func_0202e0b8();        /* extern */
extern M2C_UNK data_0208139c;
extern M2C_UNK data_020aed74;
extern M2C_UNK data_020d471c;

void func_02025f88(void) {
    s32 sp4[131];
    s32 var_r6;

    *(Copy520 *) sp4 = *(Copy520 *) &data_0208139c;
    var_r6           = 0;
    do {
        func_0202e0b8(((M2C_UNK *) ((s8 *) sp4 + var_r6 * 0x28)), ((M2C_UNK *) ((s8 *) &data_020d471c + var_r6 * 0x68)));
        var_r6 += 1;
    } while (var_r6 < 0xD);
    func_0202e404(1, 2, 5, 3, &data_020aed74);
    func_0202e38c(3);
}
