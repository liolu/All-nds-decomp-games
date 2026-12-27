#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_0200129c();                                /* extern */
s32 func_02001334();                                /* extern */
extern M2C_UNK data_02067a20;

void func_02001238(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020011dc();
        func_02001178(9);
        return;
    }
    if (M2C_FIELD(&data_02067a20, s32 *, 0x24) != 0) {
        if (func_0200129c() != 0) {
            return;
        }
        func_02001178(9);
        return;
    }
    if (func_02001334() != 0) {
        return;
    }
    func_02001178(9);
}
