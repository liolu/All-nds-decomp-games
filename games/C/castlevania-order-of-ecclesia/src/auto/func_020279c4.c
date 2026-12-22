/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02027cf8();                            /* extern */
extern s32 data_020d88a8;
extern M2C_UNK data_02100b3c;

void func_020279c4(void) {
    s32 var_r6;

    if (data_020d88a8 == 2) {
        return;
    }
    var_r6 = 0;
    do {
        if (*((M2C_UNK *) ((s8 *) &data_02100b3c + (var_r6 * 4))) != 0) {
            func_02027cf8();
            *((M2C_UNK *) ((s8 *) &data_02100b3c + (var_r6 * 4))) = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 0x64);
}
