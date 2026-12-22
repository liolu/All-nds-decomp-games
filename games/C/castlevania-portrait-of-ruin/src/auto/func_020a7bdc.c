/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020a0180();            /* extern */
M2C_UNK func_020a74f0();                            /* extern */
s32 func_020a78f0();                /* extern */
s32 func_020a79f4();                                /* extern */
extern s16 data_021cc7e8;
extern s32 data_021cc7ec;

s32 func_020a7bdc(void) {
    s32 temp_r0;

    if (func_020a79f4() != 0) {
        return 3;
    }
    temp_r0 = func_020a78f0(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020a74f0();
    func_020a0180(0xA, 0);
    data_021cc7ec = 0;
    data_021cc7e8 = 0;
    return 0;
}
