/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02043da8();                         /* extern */
M2C_UNK func_02051660();                         /* extern */
extern s32 data_020dd958;

void func_02043d20(void) {
    s32 temp_r4;

    temp_r4 = data_020dd958;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02043da8(temp_r4);
        func_02051660(temp_r4);
    }
    data_020dd958 = 0;
}
