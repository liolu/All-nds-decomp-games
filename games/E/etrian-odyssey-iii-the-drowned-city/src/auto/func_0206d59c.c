/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_0206d540();                               /* extern */
extern M2C_UNK data_020e7af0;

s32 func_0206d59c(M2C_UNK arg0) {
    s32 (*temp_r1)(M2C_UNK);

    temp_r1 = *((M2C_UNK *) ((s8 *) &data_020e7af0 + (*func_0206d540() * 8)));
    if (temp_r1 == NULL) {
        return 4;
    }
    return temp_r1(arg0);
}
