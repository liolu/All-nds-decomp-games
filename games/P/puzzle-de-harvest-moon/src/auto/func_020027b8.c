#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_0204a980();                       /* extern */
extern M2C_UNK func_02002754;

void func_020027b8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020011dc();
        func_02001178(0xA);
        return;
    }
    if (func_0204a980(&func_02002754) != 0) {
        func_020011dc();
        func_02001178(0xA);
        return;
    }
    func_02001178(1);
}
