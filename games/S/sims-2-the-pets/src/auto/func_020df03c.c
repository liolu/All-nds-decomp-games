/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_0213fe00;
extern M2C_UNK data_0213fe60;

void func_020df03c(s32 arg0) {
    s32 temp_r3;

    if ((s32) data_0213fe00 < 0x3F) {
        temp_r3                                                = data_0213fe00 + 1;
        data_0213fe00                                          = temp_r3;
        *((M2C_UNK *) ((s8 *) &data_0213fe60 + (temp_r3 * 4))) = arg0;
    }
}
