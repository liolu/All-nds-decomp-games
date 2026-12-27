#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_02001ca4();                                /* extern */
s32 func_02001d5c();                                /* extern */
extern M2C_UNK data_0205edd0;
extern M2C_UNK data_02067a20;

void func_02001c18(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020011dc();
        return;
    }
    func_02001178(1);
    if (M2C_FIELD(&data_02067a20, u16 *, 0xC) == 0) {
        return;
    }
    if (M2C_FIELD(&data_02067a20, s32 *, 0x38) != 0) {
        if (func_02001ca4() != 0) {
            return;
        }
        func_02001178(9);
        return;
    }
    if (func_02001d5c() != 0) {
        return;
    }
    if (M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *), 0x28) != NULL) {
        M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *), 0x28)(&data_0205edd0);
    }
    func_02001178(9);
}
