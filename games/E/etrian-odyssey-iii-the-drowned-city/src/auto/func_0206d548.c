/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206d540();                              /* extern */
extern M2C_UNK data_020e7aec;

void func_0206d548(M2C_UNK arg0, s32 arg1) {
    M2C_UNK (*temp_r1)(M2C_UNK);
    void *temp_r0;

    temp_r0                        = func_0206d540();
    M2C_FIELD(temp_r0, s32 *, 0)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    temp_r1                        = *((M2C_UNK *) ((s8 *) &data_020e7aec + (arg1 * 8)));
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0);
}
