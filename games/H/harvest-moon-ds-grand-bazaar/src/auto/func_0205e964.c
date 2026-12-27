#include "m2c.h"

M2C_UNK func_01ff95f0();                     /* extern */
s32 func_0200b9d0();                                /* extern */
s32 func_02011a38();                                /* extern */
M2C_UNK func_0201eb8c();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern M2C_UNK data_02164f70;
extern u8 data_02164f82;
extern u8 data_0216507c;

void func_0205e964(void) {
    func_01ff95f0(4);
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205a06c(7);
    if (data_0216507c != 0) {
        func_0201eb8c();
        if (data_02164f82 == 0xE) {
            M2C_FIELD(&data_02164f70, s32 *, 4) = 0x19;
            return;
        }
    }
    if (func_02011a38() == 0x5E) {
        return;
    }
    if (func_02011a38() != 0x60) {
        M2C_FIELD(&data_02164f70, s32 *, 4) = 5;
    }
}
