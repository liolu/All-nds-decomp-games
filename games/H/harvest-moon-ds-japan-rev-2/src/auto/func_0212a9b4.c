/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212a854();                            /* extern */
extern u8 data_022bd79c;

s32 func_0212a9b4(void) {
    s32 temp_r0;

    temp_r0 = data_022bd79c & 1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0212a854();
    data_022bd79c |= 7;
    return (s32) &data_022bd79c;
}
