#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_02007df8();                         /* extern */
M2C_UNK func_02011e28();                            /* extern */
extern s32 data_020a7ec4;

void func_020115b0(void) {
    if (data_020a7ec4 == 0) {
        return;
    }
    func_02011e28();
    func_02007df8(data_020a7ec4 + 0x20);
    func_02007df8(data_020a7ec4 + 0x18);
    func_02001150(data_020a7ec4);
    data_020a7ec4 = 0;
}
