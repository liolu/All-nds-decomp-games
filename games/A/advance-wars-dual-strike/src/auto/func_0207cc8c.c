/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02002e6c();  /* extern */
extern void *data_0217d818;
extern M2C_UNK data_022cae7c;

void func_0207cc8c(void) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02002e6c(0, *((M2C_UNK *) ((s8 *) &data_022cae7c + (var_r8 * 4))), 0xC0, 8);
        var_r8 += 1;
    } while (var_r8 < 4);
    M2C_FIELD(data_0217d818, s8 *, 0x34) = 0;
}
