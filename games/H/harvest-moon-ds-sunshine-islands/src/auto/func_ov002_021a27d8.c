#include "m2c.h"

s32 func_0208d750();                                /* extern */
s32 func_ov002_021a288c();                          /* extern */
M2C_UNK func_ov002_021a289c();                      /* extern */

void func_ov002_021a27d8(void) {
    s32 temp_r4;

    temp_r4 = func_0208d750();
    if (temp_r4 <= func_ov002_021a288c()) {
        return;
    }
    func_ov002_021a289c();
}
