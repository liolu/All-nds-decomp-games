#include "m2c.h"

s32 func_02001308();                      /* extern */
M2C_UNK func_02002df8();                    /* extern */

s32 func_0203b744(void *arg0, s32 arg1) {
    u16 *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u16 **, 0x4C);
    if (arg1 >= (s32) *temp_r0) {
        return -1;
    }
    func_02002df8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0x50), func_02001308(temp_r0, (u16) arg1));
    return 1;
}
