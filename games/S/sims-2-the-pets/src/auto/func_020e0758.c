/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e3e14();                          /* extern */
M2C_UNK func_020e3e94();              /* extern */
extern void *data_0214c2e0;

void func_020e0758(s32 arg0) {
    void *temp_r4;

    temp_r4 = data_0214c2e0;
    if (temp_r4 == NULL) {
        return;
    }
    if (func_020e3e14(temp_r4) == 0) {
        return;
    }
    if (arg0 < 0) {
        return;
    }
    if (arg0 >= (s32) M2C_FIELD(temp_r4, s32 *, 0x104)) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x10C) = (s32) M2C_FIELD((temp_r4 + (arg0 * 8)), s32 *, 0x84);
    func_020e3e94(temp_r4, temp_r4 + 0x5A);
}
