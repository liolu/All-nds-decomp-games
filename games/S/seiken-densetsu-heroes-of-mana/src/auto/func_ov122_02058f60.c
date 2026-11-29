#include "m2c.h"

M2C_UNK func_ov122_02058e38();                      /* extern */
s32 func_ov122_02058e6c();                          /* extern */
s32 func_ov122_020595fc();                          /* extern */

s32 func_ov122_02058f60(void) {
    if (func_ov122_02058e6c() == 0) {
        return 0;
    }
    if (func_ov122_020595fc() == 0) {
        return 0;
    }
    func_ov122_02058e38();
    return 1;
}
