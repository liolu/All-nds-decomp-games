/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02030f1c();                /* extern */
s32 func_0208ac8c();                                /* extern */
void *func_0208ac9c();                  /* extern */
extern M2C_UNK data_020e8450;
extern M2C_UNK data_020e8454;

void func_0208b020(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                        = func_0208ac9c(func_0208ac8c(), arg0);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg1;
    func_02030f1c(3, *((M2C_UNK *) ((s8 *) &data_020e8450 + (arg1 * 8))));
    func_02030f1c(3, *((M2C_UNK *) ((s8 *) &data_020e8454 + (arg1 * 8))));
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 1;
}
