/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */
s32 func_0202302c();                                /* extern */
s32 func_020230c8();                                /* extern */
extern M2C_UNK data_0207a420;

void func_02022fc8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02022f6c();
        func_02022f5c(9);
        return;
    }
    if (M2C_FIELD(&data_0207a420, s32 *, 0x3C) != 0) {
        if (func_0202302c() != 0) {
            return;
        }
        func_02022f5c(9);
        return;
    }
    if (func_020230c8() != 0) {
        return;
    }
    func_02022f5c(9);
}
