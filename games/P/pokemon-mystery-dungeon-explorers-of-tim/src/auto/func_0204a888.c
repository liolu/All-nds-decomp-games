#include "m2c.h"

s32 func_02018d1c();                                /* extern */
M2C_UNK func_0201cf94();    /* extern */
M2C_UNK func_0201d4fc();                /* extern */
s32 func_0204a824();                                /* extern */
extern s32 data_020a92ac;

void func_0204a888(M2C_UNK arg0) {
    s8 *temp_r4;

    temp_r4 = data_020a92ac + 0xA730;
    if ((func_0204a824() != 0) && (*temp_r4 == func_02018d1c())) {
        func_0201cf94(arg0, temp_r4 + 2, 0xA);
        return;
    }
    func_0201d4fc(arg0, 0x1F3);
}
