/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    s32 w[60];
} Copy240;

void func_0202e38c();
M2C_UNK func_0202e0b8();        /* extern */
extern M2C_UNK data_02081684;
extern M2C_UNK data_020d4c78;

void func_02027b44(void) {
    s32 sp0[60];
    s32 var_r6;

    *(Copy240 *) sp0 = *(Copy240 *) &data_02081684;
    var_r6           = 0;
    do {
        func_0202e0b8(((M2C_UNK *) ((s8 *) sp0 + var_r6 * 0x28)), ((M2C_UNK *) ((s8 *) &data_020d4c78 + var_r6 * 0x68)));
        var_r6 += 1;
    } while (var_r6 < 6);
    func_0202e38c(3);
}
