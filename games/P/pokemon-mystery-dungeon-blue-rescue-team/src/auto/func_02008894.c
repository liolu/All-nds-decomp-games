/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0200881c();                                /* extern */
extern M2C_UNK data_02091c18;
extern void *data_020ded00;

s32 func_02008894(void) {
    s32 temp_r0;

    temp_r0 = func_0200881c();
    if (temp_r0 == 6) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_02091c18 + (temp_r0 * 4))) - M2C_FIELD(data_020ded00, s32 *, 0xC);
}
