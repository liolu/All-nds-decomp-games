/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
extern M2C_UNK data_020e8450;
extern M2C_UNK data_020e8454;

void func_0208b0f4(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r5 == 0) {
        return;
    }
    func_02031788(3, *((M2C_UNK *) ((s8 *) &data_020e8450 + (temp_r5 * 8))));
    func_02031788(3, *((M2C_UNK *) ((s8 *) &data_020e8454 + (temp_r5 * 8))));
}
