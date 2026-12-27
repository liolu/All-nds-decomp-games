/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212c538();                            /* extern */
extern u8 data_022bf39c;

s32 func_0212c698(void) {
    s32 temp_r0;

    temp_r0 = data_022bf39c & 1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0212c538();
    data_022bf39c |= 7;
    return (s32) &data_022bf39c;
}
