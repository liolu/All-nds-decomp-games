#include "m2c.h"

M2C_UNK func_02007e70();                            /* extern */

u8 func_0201dcec(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_ip;

    temp_ip = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_ip, s32 *, 4) == 4) {
        return *(s8 *) (M2C_FIELD(temp_ip, s32 *, 0x14) + (arg1 << 6) + (arg2 + (arg3 * 8)));
    }
    func_02007e70();
    return 0U;
}