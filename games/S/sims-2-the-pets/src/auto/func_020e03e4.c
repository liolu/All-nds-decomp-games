/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e3da0();                             /* extern */
M2C_UNK func_020e3e94();                    /* extern */
extern s32 data_0214c2e0;

void func_020e03e4(void) {
    s32 temp_r4;

    temp_r4 = data_0214c2e0;
    if (temp_r4 == 0) {
        return;
    }
    if (func_020e3da0(temp_r4) == 0) {
        return;
    }
    func_020e3e94(temp_r4, temp_r4 + 0x5B);
}
