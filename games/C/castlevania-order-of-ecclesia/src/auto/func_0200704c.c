#include "m2c.h"

s32 func_020071e4();                         /* extern */
s32 func_020072c8();                         /* extern */
M2C_UNK func_02007370();                /* extern */
M2C_UNK func_02007384();                /* extern */
extern s32 data_020f6e60;

void func_0200704c(void) {
    if (data_020f6e60 != 0) {
        return;
    }
    data_020f6e60 = 1;
    func_02007370(0, func_020071e4(0));
    func_02007384(0, func_020072c8(0));
    func_02007384(2, 0);
    func_02007370(2, 0);
    func_02007370(3, func_020071e4(3));
    func_02007384(3, func_020072c8(3));
    func_02007370(4, func_020071e4(4));
    func_02007384(4, func_020072c8(4));
    func_02007370(5, func_020071e4(5));
    func_02007384(5, func_020072c8(5));
    func_02007370(6, func_020071e4(6));
    func_02007384(6, func_020072c8(6));
}
