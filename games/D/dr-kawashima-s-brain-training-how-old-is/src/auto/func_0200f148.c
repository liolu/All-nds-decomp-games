/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020091f4();            /* extern */
M2C_UNK func_0200eb10();                            /* extern */
s32 func_0200eeb4();                /* extern */
s32 func_0200efb0();                                /* extern */
extern s16 data_020d8c88;
extern s32 data_020d8c8c;

s32 func_0200f148(void) {
    s32 temp_r0;

    if (func_0200efb0() != 0) {
        return 3;
    }
    temp_r0 = func_0200eeb4(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200eb10();
    func_020091f4(0xA, 0);
    data_020d8c8c = 0;
    data_020d8c88 = 0;
    return 0;
}
