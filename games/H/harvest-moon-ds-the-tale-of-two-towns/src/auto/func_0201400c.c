/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014050();                            /* extern */
s32 func_02014114();                             /* extern */
extern M2C_UNK data_02036678;
extern s32 data_0203b658;
extern s32 data_0205df50;

void func_0201400c(s32 arg0) {
    s32 temp_r0;

    if (data_0203b658 == arg0) {
        return;
    }
    func_02014050();
    temp_r0       = func_02014114(*((M2C_UNK *) ((s8 *) &data_02036678 + (arg0 * 4))));
    data_0203b658 = arg0;
    data_0205df50 = temp_r0;
}
