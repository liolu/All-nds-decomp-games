#include "m2c.h"

M2C_UNK func_02065ba4();                            /* extern */
M2C_UNK func_02065ff8();                            /* extern */
M2C_UNK func_02066178();                            /* extern */
extern void *data_0226b94c;

void func_02065628(void) {
    if (M2C_FIELD(data_0226b94c, s32 *, 0x3C4) != 0) {
        func_02066178();
        M2C_FIELD(data_0226b94c, s32 *, 0x3C4) = 0;
    }
    func_02065ba4();
    func_02065ff8();
}
